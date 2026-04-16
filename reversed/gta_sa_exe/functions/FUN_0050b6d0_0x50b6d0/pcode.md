# P-code Listing: `FUN_0050b6d0`

> **Function:** `FUN_0050b6d0` | **Entry:** `0x50b6d0` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_00506e40` | `0x506e40` | — | [method.md](../FUN_00506e40_0x506e40/method.md) | No |
| `FUN_00506e50` | `0x506e50` | — | [method.md](../FUN_00506e50_0x506e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50b6d3` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 1 | `0x50b6d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50b6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50b6d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x50b6da` | **CBRANCH** | `` | `(ram, 0x50b82b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x50b6e0` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0xc0c, 4)` | Integer addition |
| 6 | `0x50b6e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x50b6e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x50b6ee` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x50b6f1` | **CBRANCH** | `` | `(ram, 0x50b710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x50b6f9` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x50b6ff` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4), (const, 0xc0c, 4)` | Integer addition |
| 12 | `0x50b6ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x50b6ff` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008c, 4)` | Floating-point subtraction |
| 14 | `0x50b6ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x50b705` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0xc0c, 4)` | Integer addition |
| 16 | `0x50b705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x50b705` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50b705` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50b70b` | **BRANCH** | `` | `(ram, 0x50b7fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x50b715` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0xc3a, 4)` | Integer addition |
| 21 | `0x50b715` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x50b715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 23 | `0x50b715` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x50b71c` | **CBRANCH** | `` | `(ram, 0x50b781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x50b71e` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0xc08, 4)` | Integer addition |
| 26 | `0x50b71e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x50b71e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x50b729` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 29 | `0x50b729` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 30 | `0x50b731` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x50b734` | **CBRANCH** | `` | `(ram, 0x50b73e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x50b736` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 33 | `0x50b736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 34 | `0x50b736` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x50b736` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x50b73c` | **BRANCH** | `` | `(ram, 0x50b75c, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x50b744` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x50b74a` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0xc08, 4)` | Integer addition |
| 39 | `0x50b74a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x50b74a` | **FLOAT_DIV** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (unique, 0xa900, 4)` | Floating-point division |
| 41 | `0x50b74a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x50b750` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 43 | `0x50b750` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x50b750` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 45 | `0x50b750` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x50b756` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 47 | `0x50b756` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x50b756` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x50b756` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x50b75c` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 51 | `0x50b75c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x50b75c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x50b75c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x50b762` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x50b76d` | **CBRANCH** | `` | `(ram, 0x50b7fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x50b773` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0x53, 4)` | Integer addition |
| 57 | `0x50b773` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x50b773` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x50b773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x50b776` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 61 | `0x50b776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x50b776` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x50b776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x50b779` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 65 | `0x50b779` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 66 | `0x50b779` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x50b779` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x50b77f` | **BRANCH** | `` | `(ram, 0x50b7fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x50b781` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0xc30, 4)` | Integer addition |
| 70 | `0x50b781` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x50b781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 72 | `0x50b781` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x50b788` | **CBRANCH** | `` | `(ram, 0x50b7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x50b78a` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 75 | `0x50b78a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x50b78a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x50b790` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 78 | `0x50b790` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 79 | `0x50b798` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x50b79b` | **CBRANCH** | `` | `(ram, 0x50b7a9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x50b79d` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x53, 4)` | Integer addition |
| 82 | `0x50b79d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 83 | `0x50b79d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50b79d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x50b7a0` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 86 | `0x50b7a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x50b7a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x50b7a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x50b7a3` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 90 | `0x50b7a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x50b7a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50b7a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x50b7a9` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0xc08, 4)` | Integer addition |
| 94 | `0x50b7a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x50b7a9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x50b7a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x50b7af` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 98 | `0x50b7af` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 99 | `0x50b7b7` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x50b7ba` | **CBRANCH** | `` | `(ram, 0x50b7c4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x50b7bc` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 102 | `0x50b7bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x50b7bc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50b7bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x50b7c2` | **BRANCH** | `` | `(ram, 0x50b7e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x50b7ca` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x50b7d0` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0xc08, 4)` | Integer addition |
| 108 | `0x50b7d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x50b7d0` | **FLOAT_DIV** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (unique, 0xa900, 4)` | Floating-point division |
| 110 | `0x50b7d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x50b7d6` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 112 | `0x50b7d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x50b7d6` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0x100000c3, 4)` | Floating-point subtraction |
| 114 | `0x50b7d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x50b7dc` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 116 | `0x50b7dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 117 | `0x50b7dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x50b7dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x50b7e2` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 120 | `0x50b7e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x50b7e2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x50b7e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x50b7e8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 124 | `0x50b7e8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 125 | `0x50b7f0` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x50b7f3` | **CBRANCH** | `` | `(ram, 0x50b7fb, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x50b7f5` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 128 | `0x50b7f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x50b7f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x50b7f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x50b7fb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x50b800` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 133 | `0x50b800` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x50b805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x50b807` | **CBRANCH** | `` | `(ram, 0x50b82b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x50b809` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 137 | `0x50b809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x50b809` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x50b815` | **CALL** | `` | `(ram, 0x506e40, 8), (unique, 0x17200, 4)` | Direct function call |
| 140 | `0x50b815` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x50b81a` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0xc00, 4)` | Integer addition |
| 142 | `0x50b81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x50b81a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x50b826` | **CALL** | `` | `(ram, 0x506e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 145 | `0x50b826` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x50b82b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x50b82c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x50b82c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |