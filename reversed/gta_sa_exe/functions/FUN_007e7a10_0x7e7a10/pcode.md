# P-code Listing: `FUN_007e7a10`

> **Function:** `FUN_007e7a10` | **Entry:** `0x7e7a10` | **Total ops:** 450

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7a1b` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 1 | `0x7e7a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7e7a1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e7a21` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 4 | `0x7e7a21` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x2, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 5 | `0x7e7a21` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x7e7a23` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 7 | `0x7e7a23` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7e7a23` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 9 | `0x7e7a23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 10 | `0x7e7a23` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7e7a23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7e7a2d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 13 | `0x7e7a2d` | **CBRANCH** | `` | `(ram, 0x7e7a7c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7e7a2f` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x7e7a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7e7a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7e7a32` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x7e7a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7e7a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7e7a35` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 21 | `0x7e7a35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7e7a35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7e7a40` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x7e7a40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 25 | `0x7e7a40` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7e7a43` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x7e7a43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7e7a43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e7a46` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x7e7a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7e7a46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7e7a49` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 33 | `0x7e7a49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7e7a49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7e7a4f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x7e7a50` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x7e7a50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 38 | `0x7e7a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7e7a53` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 40 | `0x7e7a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 41 | `0x7e7a53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7e7a56` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 43 | `0x7e7a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x7e7a56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e7a5c` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x7e7a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7e7a5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7e7a61` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x10, 1), (register, 0x8, 1)` | Integer subtraction |
| 49 | `0x7e7a61` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x7e7a63` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x7e7a64` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 52 | `0x7e7a64` | **INT_RIGHT** | `(register, 0x18, 2)` | `(const, 0x2, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x7e7a67` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff3, 4)` | Integer addition |
| | | | | | |
| 54 | `0x7e7a6a` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x7e7a6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 56 | `0x7e7a6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7e7a6d` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 58 | `0x7e7a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 59 | `0x7e7a6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7e7a73` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 61 | `0x7e7a73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 2)` | Store value to memory address |
| 62 | `0x7e7a73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e7a7a` | **BRANCH** | `` | `(ram, 0x7e7a85, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x7e7a7c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 65 | `0x7e7a7f` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 66 | `0x7e7a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 67 | `0x7e7a7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7e7a85` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 69 | `0x7e7a85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7e7a85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7e7a8d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 72 | `0x7e7a8d` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 73 | `0x7e7a8d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 74 | `0x7e7a8f` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 75 | `0x7e7a8f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7e7a8f` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 77 | `0x7e7a8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 78 | `0x7e7a8f` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x7e7a8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7e7a99` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 81 | `0x7e7a99` | **CBRANCH** | `` | `(ram, 0x7e7ae5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7e7a9b` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x7e7a9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7e7a9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e7a9e` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x7e7a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7e7a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7e7aa1` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 89 | `0x7e7aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7e7aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7e7aa9` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 92 | `0x7e7aa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 93 | `0x7e7aa9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7e7aac` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x7e7aac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7e7aac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7e7aaf` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x7e7aaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7e7aaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7e7ab2` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 101 | `0x7e7ab2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x7e7ab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7e7ab8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7e7ab9` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x7e7ab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 106 | `0x7e7ab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7e7abc` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 108 | `0x7e7abc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x7e7abc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7e7abf` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 111 | `0x7e7abf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x7e7abf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7e7ac5` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x7e7ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7e7ac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e7aca` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x10, 1), (register, 0x8, 1)` | Integer subtraction |
| 117 | `0x7e7aca` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 118 | `0x7e7acc` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 119 | `0x7e7acd` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 120 | `0x7e7acd` | **INT_RIGHT** | `(register, 0x18, 2)` | `(const, 0x0, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x7e7ad0` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Integer addition |
| | | | | | |
| 122 | `0x7e7ad3` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x7e7ad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 124 | `0x7e7ad3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7e7ad6` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 126 | `0x7e7ad6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 127 | `0x7e7ad6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7e7adc` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 129 | `0x7e7adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 2)` | Store value to memory address |
| 130 | `0x7e7adc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7e7ae3` | **BRANCH** | `` | `(ram, 0x7e7aee, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x7e7ae5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 133 | `0x7e7ae8` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 134 | `0x7e7ae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 135 | `0x7e7ae8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7e7aee` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 137 | `0x7e7aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x7e7aee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7e7af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7e7af9` | **CBRANCH** | `` | `(ram, 0x7e7b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7e7afb` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x7e7afb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7e7afb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7e7afe` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x7e7afe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x7e7afe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7e7b01` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 148 | `0x7e7b01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x7e7b01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7e7b07` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 151 | `0x7e7b07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 152 | `0x7e7b07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7e7b0a` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x7e7b0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7e7b0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7e7b0d` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 157 | `0x7e7b0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x7e7b0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7e7b13` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 160 | `0x7e7b14` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 161 | `0x7e7b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 162 | `0x7e7b14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7e7b19` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 164 | `0x7e7b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7e7b19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7e7b1c` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 167 | `0x7e7b1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 168 | `0x7e7b1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7e7b1f` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x7e7b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7e7b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7e7b22` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x7e7b23` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 174 | `0x7e7b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 175 | `0x7e7b23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7e7b2a` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x7e7b2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 178 | `0x7e7b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7e7b2d` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 180 | `0x7e7b2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x7e7b2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7e7b33` | **BRANCH** | `` | `(ram, 0x7e7b6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x7e7b38` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 184 | `0x7e7b38` | **CBRANCH** | `` | `(ram, 0x7e7b6e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7e7b3a` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x7e7b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7e7b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7e7b3d` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 189 | `0x7e7b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7e7b3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7e7b40` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 192 | `0x7e7b40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x7e7b40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7e7b46` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 195 | `0x7e7b46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 196 | `0x7e7b46` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7e7b49` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 198 | `0x7e7b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7e7b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7e7b4c` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 201 | `0x7e7b4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x7e7b4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7e7b54` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 204 | `0x7e7b54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 205 | `0x7e7b54` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x7e7b54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7e7b5b` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 208 | `0x7e7b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x7e7b5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e7b61` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 211 | `0x7e7b62` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 212 | `0x7e7b65` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x7e7b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 214 | `0x7e7b65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7e7b68` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 216 | `0x7e7b68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 217 | `0x7e7b68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7e7b6e` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 219 | `0x7e7b6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x7e7b6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7e7b74` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x16ac, 4)` | Integer addition |
| 222 | `0x7e7b74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x7e7b74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7e7b7a` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x7e7b7c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 226 | `0x7e7b82` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 227 | `0x7e7b82` | **CBRANCH** | `` | `(ram, 0x7e7ce7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7e7b8d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 229 | `0x7e7b8d` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x2, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 230 | `0x7e7b8d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 231 | `0x7e7b8f` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 232 | `0x7e7b8f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x7e7b8f` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 234 | `0x7e7b8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 235 | `0x7e7b8f` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 236 | `0x7e7b8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7e7b99` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 238 | `0x7e7b99` | **CBRANCH** | `` | `(ram, 0x7e7bea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7e7b9b` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 240 | `0x7e7b9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x7e7b9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7e7b9e` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x7e7b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x7e7b9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7e7ba1` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 246 | `0x7e7ba1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x7e7ba1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7e7ba7` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 249 | `0x7e7ba7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 250 | `0x7e7ba7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7e7baa` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 252 | `0x7e7baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7e7baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7e7bad` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 255 | `0x7e7bad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x7e7bad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7e7bb3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 258 | `0x7e7bb4` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x7e7bb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 260 | `0x7e7bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7e7bb9` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x7e7bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x7e7bb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7e7bbc` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 265 | `0x7e7bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 266 | `0x7e7bbc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7e7bbf` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 268 | `0x7e7bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7e7bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7e7bc2` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 271 | `0x7e7bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x7e7bc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7e7bc8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 274 | `0x7e7bc9` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 275 | `0x7e7bc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 276 | `0x7e7bc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7e7bce` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x10, 1), (register, 0x8, 1)` | Integer subtraction |
| 278 | `0x7e7bce` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 279 | `0x7e7bd5` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 280 | `0x7e7bd5` | **INT_RIGHT** | `(register, 0xc, 2)` | `(const, 0x2, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 281 | `0x7e7bd8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff3, 4)` | Integer addition |
| | | | | | |
| 282 | `0x7e7bdb` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 283 | `0x7e7bdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 284 | `0x7e7bdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7e7be1` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 286 | `0x7e7be1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 287 | `0x7e7be1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7e7be8` | **BRANCH** | `` | `(ram, 0x7e7bf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x7e7bea` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 290 | `0x7e7bed` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 291 | `0x7e7bed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 292 | `0x7e7bed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7e7bf3` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 294 | `0x7e7bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x7e7bf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7e7bfb` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 297 | `0x7e7bfb` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 298 | `0x7e7bfb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 299 | `0x7e7bfd` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 300 | `0x7e7bfd` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x7e7bfd` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 302 | `0x7e7bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 303 | `0x7e7bfd` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 304 | `0x7e7bfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x7e7c07` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 306 | `0x7e7c07` | **CBRANCH** | `` | `(ram, 0x7e7c55, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7e7c09` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 308 | `0x7e7c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x7e7c09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7e7c0c` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x7e7c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x7e7c0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7e7c0f` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 314 | `0x7e7c0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x7e7c0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7e7c15` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 317 | `0x7e7c15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 318 | `0x7e7c15` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x7e7c18` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 320 | `0x7e7c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7e7c18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x7e7c1b` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 323 | `0x7e7c1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 324 | `0x7e7c1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x7e7c21` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 326 | `0x7e7c22` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 327 | `0x7e7c22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 328 | `0x7e7c22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7e7c27` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 330 | `0x7e7c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x7e7c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7e7c2a` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 333 | `0x7e7c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 334 | `0x7e7c2a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7e7c2d` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 336 | `0x7e7c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x7e7c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7e7c30` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 339 | `0x7e7c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x7e7c30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7e7c36` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 342 | `0x7e7c37` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x7e7c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 344 | `0x7e7c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7e7c3c` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x10, 1), (register, 0x8, 1)` | Integer subtraction |
| 346 | `0x7e7c3c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 347 | `0x7e7c40` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 348 | `0x7e7c40` | **INT_RIGHT** | `(register, 0xc, 2)` | `(const, 0x0, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 349 | `0x7e7c43` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Integer addition |
| | | | | | |
| 350 | `0x7e7c46` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 351 | `0x7e7c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 352 | `0x7e7c46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7e7c4c` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 354 | `0x7e7c4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 355 | `0x7e7c4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x7e7c53` | **BRANCH** | `` | `(ram, 0x7e7c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x7e7c55` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 358 | `0x7e7c58` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 359 | `0x7e7c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 360 | `0x7e7c58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x7e7c5e` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 362 | `0x7e7c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x7e7c5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7e7c64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x7e7c67` | **CBRANCH** | `` | `(ram, 0x7e7cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7e7c69` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 367 | `0x7e7c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7e7c69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7e7c6c` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 370 | `0x7e7c6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x7e7c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x7e7c6f` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 373 | `0x7e7c6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 374 | `0x7e7c6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7e7c75` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 376 | `0x7e7c75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 377 | `0x7e7c75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7e7c78` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 379 | `0x7e7c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x7e7c78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7e7c7b` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 382 | `0x7e7c7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x7e7c7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7e7c81` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 385 | `0x7e7c82` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x7e7c82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 387 | `0x7e7c82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x7e7c87` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 389 | `0x7e7c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x7e7c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7e7c8a` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 392 | `0x7e7c8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 393 | `0x7e7c8a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7e7c8d` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 395 | `0x7e7c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x7e7c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7e7c90` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 398 | `0x7e7c91` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 399 | `0x7e7c91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 400 | `0x7e7c91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7e7c98` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 402 | `0x7e7c98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 403 | `0x7e7c98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7e7c9f` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 405 | `0x7e7c9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 406 | `0x7e7c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7e7ca2` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(stack, 0x4, 4), (const, 0x16ac, 4)` | Integer addition |
| 408 | `0x7e7ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 409 | `0x7e7ca2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7e7cad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 411 | `0x7e7cb1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 412 | `0x7e7cb1` | **CBRANCH** | `` | `(ram, 0x7e7ce7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x7e7cb3` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 414 | `0x7e7cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7e7cb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7e7cb6` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 417 | `0x7e7cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x7e7cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7e7cb9` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 420 | `0x7e7cb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 421 | `0x7e7cb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7e7cbf` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 423 | `0x7e7cbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 424 | `0x7e7cbf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7e7cc2` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 426 | `0x7e7cc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x7e7cc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7e7cc5` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 429 | `0x7e7cc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x7e7cc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7e7ccd` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 432 | `0x7e7ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 433 | `0x7e7ccd` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x7e7ccd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7e7cd4` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 436 | `0x7e7cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x7e7cd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7e7cda` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 439 | `0x7e7cdb` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 440 | `0x7e7cde` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 441 | `0x7e7cde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 442 | `0x7e7cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7e7ce1` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 444 | `0x7e7ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 445 | `0x7e7ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7e7ce8` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(stack, 0x4, 4), (const, 0x16ac, 4)` | Integer addition |
| 447 | `0x7e7ce8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 448 | `0x7e7ce8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7e7cf3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |