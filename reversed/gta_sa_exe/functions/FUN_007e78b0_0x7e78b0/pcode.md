# P-code Listing: `FUN_007e78b0`

> **Function:** `FUN_007e78b0` | **Entry:** `0x7e78b0` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e78b7` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 1 | `0x7e78b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7e78b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e78c0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 4 | `0x7e78c0` | **CBRANCH** | `` | `(ram, 0x7e791b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e78c0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x7e78c8` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 7 | `0x7e78c8` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 8 | `0x7e78ca` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7e78ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7e78ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7e78cd` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 12 | `0x7e78cd` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7e78cd` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 14 | `0x7e78cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 15 | `0x7e78cd` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x7e78cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7e78d4` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x7e78d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7e78d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7e78d7` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 21 | `0x7e78d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7e78d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7e78dd` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x7e78dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 25 | `0x7e78dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7e78e0` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x7e78e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7e78e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e78e3` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 30 | `0x7e78e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7e78e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7e78e9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x7e78ea` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x7e78ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 35 | `0x7e78ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7e78ef` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x7e78ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7e78ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7e78f2` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 40 | `0x7e78f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 41 | `0x7e78f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7e78f5` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x7e78f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7e78f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e78f8` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 46 | `0x7e78f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7e78f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7e78fe` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x7e78ff` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x7e78ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 51 | `0x7e78ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7e7904` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x10, 1), (register, 0x8, 1)` | Integer subtraction |
| 53 | `0x7e7904` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x7e7906` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 55 | `0x7e7906` | **INT_RIGHT** | `(register, 0x18, 2)` | `(register, 0x18, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| 56 | `0x7e7906` | **SUBPIECE** | `(register, 0x18, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0x7e7909` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff3, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7e790c` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 59 | `0x7e790c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 60 | `0x7e790c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7e7912` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 62 | `0x7e7912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 2)` | Store value to memory address |
| 63 | `0x7e7912` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7e7919` | **BRANCH** | `` | `(ram, 0x7e7931, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x7e791f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 66 | `0x7e791f` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 67 | `0x7e7921` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 68 | `0x7e7921` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7e7921` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 70 | `0x7e7921` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 71 | `0x7e7921` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7e7921` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7e7928` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7e792b` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 75 | `0x7e792b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 76 | `0x7e792b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7e7931` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 78 | `0x7e7931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7e7931` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7e793e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 81 | `0x7e793e` | **CBRANCH** | `` | `(ram, 0x7e7963, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7e7940` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x7e7940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7e7940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e7943` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x7e7943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7e7943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7e7946` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 89 | `0x7e7946` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7e7946` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7e794c` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 92 | `0x7e794c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 93 | `0x7e794c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7e794f` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x7e794f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7e794f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7e7952` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x16b1, 4)` | Integer addition |
| 98 | `0x7e7952` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x7e7952` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7e7958` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x7e7959` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x7e7959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 103 | `0x7e7959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7e795e` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x7e795e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7e795e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7e7961` | **BRANCH** | `` | `(ram, 0x7e7973, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x7e7965` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 109 | `0x7e7965` | **CBRANCH** | `` | `(ram, 0x7e797d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7e7967` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 111 | `0x7e7967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7e7967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7e796a` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x7e796a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7e796a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e796d` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 117 | `0x7e796d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x7e796d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7e7973` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 120 | `0x7e7973` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| 121 | `0x7e7973` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7e7973` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7e7973` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7e7973` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7e7976` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x7e7976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x7e7976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7e7979` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 129 | `0x7e797a` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x7e797a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 131 | `0x7e797a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7e797d` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x7e797d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7e797d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7e7980` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x7e7980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7e7980` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7e7987` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4), (const, 0x16b0, 4)` | Integer addition |
| 139 | `0x7e7987` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 140 | `0x7e7987` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7e7990` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0x16b4, 4)` | Integer addition |
| 142 | `0x7e7990` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x7e7990` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7e799a` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x16ac, 4)` | Integer addition |
| 145 | `0x7e799a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 146 | `0x7e799a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7e79a4` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 148 | `0x7e79a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 149 | `0x7e79a4` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x7e79a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7e79a7` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x7e79a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7e79a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7e79aa` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 155 | `0x7e79aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7e79aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7e79af` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x7e79b0` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7e79b0` | **INT_RIGHT** | `(unique, 0x1000002a, 4)` | `(unique, 0x100000d2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x7e79b0` | **CAST** | `(unique, 0x100000d2, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7e79b2` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x7e79b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 163 | `0x7e79b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7e79b5` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 165 | `0x7e79b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x5, 1)` | Store value to memory address |
| 166 | `0x7e79b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7e79b8` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x7e79b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7e79b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7e79bb` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 171 | `0x7e79bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7e79bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7e79be` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x7e79bf` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x7e79bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 176 | `0x7e79bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7e79c6` | **INT_NEGATE** | `(register, 0x8, 1)` | `(register, 0x4, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 178 | `0x7e79c8` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 179 | `0x7e79c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| 180 | `0x7e79c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7e79cb` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x7e79cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7e79cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7e79ce` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 185 | `0x7e79d1` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x7e79d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 187 | `0x7e79d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7e79d8` | **INT_NEGATE** | `(register, 0x9, 1)` | `(register, 0x5, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 189 | `0x7e79dc` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x7e79dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x7e79dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7e79df` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 193 | `0x7e79df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x9, 1)` | Store value to memory address |
| 194 | `0x7e79df` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7e79e2` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 196 | `0x7e79e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7e79e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7e79e5` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 199 | `0x7e79e6` | **INT_NOTEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x7e79e8` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x7e79e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 202 | `0x7e79e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7e79ed` | **CBRANCH** | `` | `(ram, 0x7e7a06, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7e79ed` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7e79ed` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7e79ed` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x7e79f1` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 208 | `0x7e79f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7e79f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e79f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000022, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x7e79f6` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x1000001d, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x7e79f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 213 | `0x7e79f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7e79f9` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 215 | `0x7e79f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x7e79f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7e79fc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 218 | `0x7e79fd` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000022, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x7e79fe` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000026, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 220 | `0x7e79ff` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 221 | `0x7e79ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 222 | `0x7e79ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7e7a09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |