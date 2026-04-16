# P-code Listing: `FUN_0050e49e`

> **Function:** `FUN_0050e49e` | **Entry:** `0x50e49e` | **Total ops:** 216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050a160` | `0x50a160` | — | [method.md](../FUN_0050a160_0x50a160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50e4a4` | **CALL** | `` | `(ram, 0x50a160, 8), (register, 0xc, 4)` | Direct function call |
| 1 | `0x50e4a4` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x50e4a4` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x50e4a4` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x50e4a4` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x50e4a4` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x50e4a4` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x50e4a4` | **INDIRECT** | `(ram, 0xb6fd18, 1)` | `(ram, 0xb6fd18, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x50e4b5` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x18, 4), (const, 0x190, 4)` | Integer addition |
| 9 | `0x50e4b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x50e4bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x50e4c9` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x18, 4), (const, 0x194, 4)` | Integer addition |
| 12 | `0x50e4c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x50e4c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50e4d8` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x18, 4), (const, 0x198, 4)` | Integer addition |
| 15 | `0x50e4d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 16 | `0x50e4d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x50e4e7` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x18, 4), (const, 0x1b4, 4)` | Integer addition |
| 18 | `0x50e4e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50e4ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x50e507` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x18, 4), (const, 0x1b8, 4)` | Integer addition |
| 21 | `0x50e507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x50e507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x50e50a` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x18, 4), (const, 0x1bc, 4)` | Integer addition |
| 24 | `0x50e50a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 25 | `0x50e50a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50e50f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x50e514` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x50e514` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 29 | `0x50e514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x50e518` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer addition |
| 31 | `0x50e518` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x50e518` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x50e51b` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x50e51b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 35 | `0x50e51b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x50e51e` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x50e51e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 38 | `0x50e51e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x50e525` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 40 | `0x50e525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x50e525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x50e528` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| 43 | `0x50e528` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 44 | `0x50e528` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x50e528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x50e52b` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4), (const, 0x88, 4)` | Integer addition |
| 47 | `0x50e52b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x50e52b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x50e531` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 50 | `0x50e531` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x50e531` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x50e537` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 53 | `0x50e537` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x50e537` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x50e53d` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer addition |
| 56 | `0x50e53d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f40000...` | Store value to memory address |
| 57 | `0x50e53d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x50e547` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 59 | `0x50e547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3d0efa3...` | Store value to memory address |
| 60 | `0x50e547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x50e54e` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x18, 4), (const, 0xc4, 4)` | Integer addition |
| 62 | `0x50e54e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41f0000...` | Store value to memory address |
| 63 | `0x50e54e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x50e558` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4), (const, 0xc8, 4)` | Integer addition |
| 65 | `0x50e558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x50e558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x50e55e` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4), (const, 0x22c, 4)` | Integer addition |
| 68 | `0x50e55e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x50e55e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x50e564` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4), (const, 0x230, 4)` | Integer addition |
| 71 | `0x50e564` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x50e564` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x50e56a` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 74 | `0x50e56a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 75 | `0x50e56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x50e56d` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x18, 4), (const, 0xbc, 4)` | Integer addition |
| 77 | `0x50e56d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x50e56d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x50e573` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 80 | `0x50e573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x50e573` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x50e579` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 83 | `0x50e579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x50e579` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x50e57f` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x50e57f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x50e57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x50e582` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4), (const, 0xcc, 4)` | Integer addition |
| 89 | `0x50e582` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x50e582` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x50e588` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4), (const, 0xd0, 4)` | Integer addition |
| 92 | `0x50e588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x50e588` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x50e58e` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer addition |
| 95 | `0x50e58e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x50e58e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x50e591` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x50e591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x50e591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x50e594` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 101 | `0x50e594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x50e594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x50e597` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Integer addition |
| 104 | `0x50e597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3eb2b8c...` | Store value to memory address |
| 105 | `0x50e597` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x50e5a1` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 107 | `0x50e5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 108 | `0x50e5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x50e5a8` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x18, 4), (const, 0x84, 4)` | Integer addition |
| 110 | `0x50e5a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc0000...` | Store value to memory address |
| 111 | `0x50e5a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x50e5b2` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 113 | `0x50e5b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 114 | `0x50e5b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x50e5b9` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 116 | `0x50e5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x50e5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x50e5bc` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 119 | `0x50e5bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x50e5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x50e5bf` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 122 | `0x50e5bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x50e5bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x50e5c2` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 125 | `0x50e5c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x50e5c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x50e5c5` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x18, 4), (const, 0x60, 4)` | Integer addition |
| 128 | `0x50e5c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x50e5c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x50e5c8` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| 131 | `0x50e5c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x50e5c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x50e5cb` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| 134 | `0x50e5cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x50e5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x50e5ce` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| 137 | `0x50e5ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x50e5ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x50e5d1` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x18, 4), (const, 0x8c, 4)` | Integer addition |
| 140 | `0x50e5d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x50e5d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x50e5d7` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 143 | `0x50e5d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x50e5d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x50e5da` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 146 | `0x50e5da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x50e5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x50e5dd` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 149 | `0x50e5dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x50e5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x50e5e0` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x18, 4), (const, 0x6c, 4)` | Integer addition |
| 152 | `0x50e5e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x50e5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x50e5e3` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x18, 4), (const, 0x104, 4)` | Integer addition |
| 155 | `0x50e5e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x50e5e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x50e5e9` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x18, 4), (const, 0x10c, 4)` | Integer addition |
| 158 | `0x50e5e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x50e5e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x50e5ef` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x18, 4), (const, 0x108, 4)` | Integer addition |
| 161 | `0x50e5ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x50e5ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x50e5f5` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4), (const, 0x110, 4)` | Integer addition |
| 164 | `0x50e5f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x50e5f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x50e5fb` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x18, 4), (const, 0x114, 4)` | Integer addition |
| 167 | `0x50e5fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x50e5fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x50e601` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x18, 4), (const, 0x118, 4)` | Integer addition |
| 170 | `0x50e601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 171 | `0x50e601` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x50e60b` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x18, 4), (const, 0x11c, 4)` | Integer addition |
| 173 | `0x50e60b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x50e60b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x50e611` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x18, 4), (const, 0x120, 4)` | Integer addition |
| 176 | `0x50e611` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x50e611` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x50e623` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x18, 4), (const, 0x208, 4)` | Integer addition |
| 179 | `0x50e623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x50e629` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x18, 4), (const, 0x1d8, 4)` | Integer addition |
| 181 | `0x50e629` | **COPY** | `(unique, 0x10000021, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 182 | `0x50e629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x50e630` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x50e630` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x50e630` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x50e636` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 187 | `0x50e63c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x50e63c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x50e643` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 190 | `0x50e645` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x50e648` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x50e64b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 193 | `0x50e64b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x50e64c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x50e64c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x50e64f` | **CBRANCH** | `` | `(ram, 0x50e630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x50e64f` | **COPY** | `(unique, 0x10000025, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x50e651` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x18, 4), (const, 0x218, 4)` | Integer addition |
| 199 | `0x50e651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x50e651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x50e65a` | **COPY** | `(ram, 0x8cc380, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x50e661` | **COPY** | `(ram, 0x8cc381, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x50e668` | **COPY** | `(ram, 0x8cc384, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x50e672` | **COPY** | `(ram, 0x8cc388, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x50e67c` | **COPY** | `(ram, 0xb6ec24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x50e681` | **COPY** | `(ram, 0xb6ec28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x50e686` | **COPY** | `(ram, 0xb6fd18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x50e68f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 209 | `0x50e68f` | **COPY** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1)` | Direct copy/assignment of a value |
| 210 | `0x50e68f` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 211 | `0x50e68f` | **COPY** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4)` | Direct copy/assignment of a value |
| 212 | `0x50e68f` | **COPY** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4)` | Direct copy/assignment of a value |
| 213 | `0x50e68f` | **COPY** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4)` | Direct copy/assignment of a value |
| 214 | `0x50e68f` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4)` | Direct copy/assignment of a value |
| 215 | `0x50e68f` | **COPY** | `(ram, 0xb6fd18, 1)` | `(ram, 0xb6fd18, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |