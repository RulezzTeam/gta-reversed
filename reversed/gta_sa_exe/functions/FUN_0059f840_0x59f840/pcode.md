_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0059f840`

> **Function:** `FUN_0059f840` | **Entry:** `0x59f840` | **Total ops:** 1220

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005a2d00` | `0x5a2d00` | — | [method.md](../FUN_005a2d00_0x5a2d00/method.md) | No |
| `thunk_FUN_01569960` | `0x4107a0` | — | [method.md](../thunk_FUN_01569960_0x4107a0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_0156c780` | `0x4212c0` | — | [method.md](../thunk_FUN_0156c780_0x4212c0/method.md) | No |
| `FUN_00448af0` | `0x448af0` | — | [method.md](../FUN_00448af0_0x448af0/method.md) | No |
| `FUN_0059f400` | `0x59f400` | — | [method.md](../FUN_0059f400_0x59f400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int * | int | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f844` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x59f844` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59f844` | **CAST** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x59f844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x59f847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x59f849` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x59f851` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 7 | `0x59f854` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0x36, 4)` | Integer addition |
| 8 | `0x59f854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 9 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x59f854` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x59f854` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 26 | `0x59f854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59f857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 28 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59f857` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x59f857` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x59f857` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x59f857` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x59f861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x59f861` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x59f861` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x59f861` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x59f868` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0x145, 4)` | Integer addition |
| 67 | `0x59f868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59f868` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x59f868` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x59f868` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x59f86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4), (const, 0x1, 1)` | Store value to memory address |
| 87 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x59f86f` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x59f86f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x59f86f` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x59f875` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 106 | `0x59f875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x59f875` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x59f875` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x59f875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x59f878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x59f878` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x59f87e` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0x22, 4)` | Integer addition |
| 128 | `0x59f87e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x59f87e` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 130 | `0x59f87e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x59f882` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfc040000, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x59f887` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 133 | `0x59f88c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x59f890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 135 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x59f890` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x59f890` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x59f896` | **CBRANCH** | `` | `(ram, 0x59f923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x59f89c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 154 | `0x59f8a1` | **CALL** | `` | `(ram, 0x5a2d00, 8), (register, 0x0, 4)` | Direct function call |
| 155 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x59f8a1` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x59f8a6` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (const, 0x22, 4)` | Integer addition |
| 172 | `0x59f8a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x59f8a6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x59f8a6` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 175 | `0x59f8a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x59f8aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 177 | `0x59f8aa` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x59f8aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000104, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x59f8b1` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x59f8b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x59f8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x59f8b4` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer addition |
| 183 | `0x59f8b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x59f8b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x59f8ba` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 186 | `0x59f8ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x59f8bc` | **CBRANCH** | `` | `(ram, 0x59f8dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x59f8be` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 189 | `0x59f8be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x59f8be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x59f8c3` | **CALL** | `` | `(ram, 0x4107a0, 8), (unique, 0x17000, 1)` | Direct function call |
| 192 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x59f8c3` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x59f8c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x59f8c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x59f8d1` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 211 | `0x59f8d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 212 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x59f8d6` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x59f8d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x59f8dc` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001ec, 4), (const, 0x22, 4)` | Integer addition |
| 230 | `0x59f8dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x59f8dc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 232 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x59f8dc` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x59f8dc` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 249 | `0x59f8dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x59f8e0` | **LOAD** | `(unique, 0x100001f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 251 | `0x59f8e0` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x59f8e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000108, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x59f8e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x59f8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x59f8e9` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x59f8e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x59f8e9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 258 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x59f8e9` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x59f8e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x59f8ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x59f8f0` | **CBRANCH** | `` | `(ram, 0x59f930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x59f8f2` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 278 | `0x59f8f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x59f8f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x59f8f6` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 281 | `0x59f8fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x59f8fe` | **CBRANCH** | `` | `(ram, 0x59f906, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x59f900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x59f904` | **CBRANCH** | `` | `(ram, 0x59f930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x59f906` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000200, 4)` | Load value from memory address |
| 286 | `0x59f906` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 287 | `0x59f906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 288 | `0x59f906` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x59f906` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x59f90a` | **CBRANCH** | `` | `(ram, 0x59f930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x59f90c` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 292 | `0x59f90c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x59f90c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x59f90f` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 295 | `0x59f90f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x59f90f` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 297 | `0x59f90f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x59f912` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x59f918` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 300 | `0x59f918` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x59f918` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 302 | `0x59f918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x59f91b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 304 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x59f91b` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x59f91b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x59f91b` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x59f921` | **BRANCH** | `` | `(ram, 0x59f930, 1)` | Unconditional jump to target address |
| | | | | | |
| 323 | `0x59f928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 324 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x59f928` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x59f928` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x59f930` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000214, 4)` | Load value from memory address |
| 342 | `0x59f930` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 343 | `0x59f930` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 344 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2), (ram, 0x8cd500, 2...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2), (ram, 0x8cd504, 2...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2), (ram, 0x8cd614, 2...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x59f930` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x59f930` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 361 | `0x59f930` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x59f934` | **CBRANCH** | `` | `(ram, 0x59f947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x59f938` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 364 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x59f938` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x59f93d` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 381 | `0x59f93d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x59f93d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x59f940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x59f942` | **CBRANCH** | `` | `(ram, 0x59f947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x59f944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 2)` | Store value to memory address |
| 386 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x59f944` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x59f947` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x22, 4)` | Integer addition |
| 403 | `0x59f947` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x59f947` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x59f947` | **CAST** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 421 | `0x59f947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x59f94b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x447a000...` | Store value to memory address |
| 423 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x59f94b` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x59f94b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x59f955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc47a400...` | Store value to memory address |
| 441 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x59f955` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x59f955` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x56, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x59f95f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 459 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x59f95f` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x59f95f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x59f965` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0x13d, 4)` | Integer addition |
| 477 | `0x59f965` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 478 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x59f965` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x59f965` | **CAST** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 495 | `0x59f965` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x59f96c` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x13e, 4)` | Integer addition |
| 497 | `0x59f96c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 498 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x59f96c` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x59f96c` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 515 | `0x59f96c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x59f973` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (const, 0x14d, 4)` | Integer addition |
| 517 | `0x59f973` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 518 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x59f973` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x59f973` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 535 | `0x59f973` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x59f97a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4), (const, 0x0, 1)` | Store value to memory address |
| 537 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x59f97a` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x59f97a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 554 | `0x59f97a` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x59f981` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x14a, 4)` | Integer addition |
| 556 | `0x59f981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 557 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x59f981` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x59f981` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 574 | `0x59f981` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x59f98a` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4), (const, 0x147, 4)` | Integer addition |
| 576 | `0x59f98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 577 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x59f98a` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x59f98a` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 594 | `0x59f98a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x59f991` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000250, 4), (const, 0xff, 1)` | Store value to memory address |
| 596 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x59f991` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x59f991` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x59f991` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x59f998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 615 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x59f998` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x59f998` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x59, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x59f99e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd608, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 633 | `0x59f9a5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 634 | `0x59f9a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 635 | `0x59f9aa` | **CBRANCH** | `` | `(ram, 0x59f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x59f9ac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x59f9ac` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 638 | `0x59f9ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 639 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x59f9ac` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x59f9ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x59f9b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 657 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x59f9b3` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x59f9b7` | **CBRANCH** | `` | `(ram, 0x59f9d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x59f9b9` | **LOAD** | `(unique, 0x10000254, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 675 | `0x59f9b9` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 676 | `0x59f9b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 677 | `0x59f9b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x59f9c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 679 | `0x59f9c2` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 680 | `0x59f9c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x59f9c2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 682 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x59f9c2` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x59f9c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x59f9c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 700 | `0x59f9c7` | **CBRANCH** | `` | `(ram, 0x59f9d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x59f9c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x59f9c9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 703 | `0x59f9c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 704 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x59f9c9` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x59f9c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x59f9d0` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (const, 0x22, 4)` | Integer addition |
| 722 | `0x59f9d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 723 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x59f9d0` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x59f9d0` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 740 | `0x59f9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x59f9d4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd4fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 742 | `0x59f9db` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 743 | `0x59f9de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 744 | `0x59f9e0` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x59f9e6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd614, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 746 | `0x59f9ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 747 | `0x59f9ef` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x59f9f5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd518, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 749 | `0x59f9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 750 | `0x59f9fe` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x59fa00` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd51c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 752 | `0x59fa07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 753 | `0x59fa09` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 754 | `0x59fa0b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd520, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 755 | `0x59fa12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 756 | `0x59fa14` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0x59fa16` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd524, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 758 | `0x59fa1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 759 | `0x59fa1f` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x59fa21` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd504, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 761 | `0x59fa28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 762 | `0x59fa2a` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x59fa2c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd500, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 764 | `0x59fa33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 765 | `0x59fa35` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x59fa37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 767 | `0x59fa3b` | **CBRANCH** | `` | `(ram, 0x59fa6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x59fa3d` | **LOAD** | `(unique, 0x10000264, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 769 | `0x59fa3d` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x59fa3d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000110, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 771 | `0x59fa3d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x59fa44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 773 | `0x59fa48` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 774 | `0x59fa48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 775 | `0x59fa48` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 776 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x59fa48` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x59fa48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x59fa4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 794 | `0x59fa4d` | **CBRANCH** | `` | `(ram, 0x59fa6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x59fa4f` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (const, 0x22, 4)` | Integer addition |
| 796 | `0x59fa4f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x59fa4f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 798 | `0x59fa4f` | **CAST** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 799 | `0x59fa4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x59fa53` | **LOAD** | `(unique, 0x10000274, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 801 | `0x59fa53` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 802 | `0x59fa53` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000114, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 803 | `0x59fa53` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x59fa5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 805 | `0x59fa5c` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 806 | `0x59fa5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x59fa5c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 808 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x59fa5c` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x59fa5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x59fa61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4212c0, 8)` | Direct function call |
| 826 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)