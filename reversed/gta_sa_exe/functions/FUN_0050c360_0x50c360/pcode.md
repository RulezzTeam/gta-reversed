# P-code Listing: `FUN_0050c360`

> **Function:** `FUN_0050c360` | **Entry:** `0x50c360` | **Total ops:** 523

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006d1e20` | `0x6d1e20` | — | [method.md](../FUN_006d1e20_0x6d1e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50c366` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1 | `0x50c366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x50c366` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50c36c` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 4 | `0x50c36c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x50c372` | **COPY** | `(unique, 0x10000330, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x50c374` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x50c376` | **COPY** | `(unique, 0x1000035a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x50c37a` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 9 | `0x50c37a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x50c37a` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x50c37a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50c37a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x50c37d` | **CBRANCH** | `` | `(ram, 0x50c3ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x50c37f` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 15 | `0x50c37f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x50c37f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x50c382` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x50c385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x50c388` | **CBRANCH** | `` | `(ram, 0x50c3ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x50c38a` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 21 | `0x50c38a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x50c38a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x50c38d` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 24 | `0x50c38d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x50c38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50c390` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 27 | `0x50c390` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x50c390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x50c395` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x50c399` | **FLOAT_MULT** | `(unique, 0x1000031e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x50c39b` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000316, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x50c39f` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x50c3a1` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000312, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x50c3af` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccc80, 4), (unique, 0x1000030a, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x50c3b4` | **CBRANCH** | `` | `(ram, 0x50c3ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x50c3b6` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 37 | `0x50c3b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x50c3b6` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50c3b6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50c3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x50c3ba` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 42 | `0x50c3ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x50c3ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 44 | `0x50c3ba` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x50c3ba` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x50c3ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x50c3c1` | **CBRANCH** | `` | `(ram, 0x50c41c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x50c3c3` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 49 | `0x50c3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x50c3c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x50c3c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x50c3cc` | **COPY** | `(unique, 0x1000032f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x50c3ce` | **CBRANCH** | `` | `(ram, 0x50c3d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x50c3d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x50c3d3` | **CBRANCH** | `` | `(ram, 0x50c41c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x50c3d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x50c3d7` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50c3d7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x50c3dc` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 60 | `0x50c3dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x50c3dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x50c3e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x50c3f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 64 | `0x50c3f0` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x50c3f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x50c3f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x50c3fa` | **CBRANCH** | `` | `(ram, 0x50c41c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x50c3fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x50c3fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x50c400` | **CBRANCH** | `` | `(ram, 0x50c408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x50c403` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 72 | `0x50c403` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50c403` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x50c408` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x50c408` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x50c40a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 77 | `0x50c40a` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50c40a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x50c415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x50c415` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50c415` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x50c417` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 83 | `0x50c417` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50c417` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x50c41c` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 86 | `0x50c41c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x50c41c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 88 | `0x50c41c` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x50c41c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x50c41c` | **MULTIEQUAL** | `(unique, 0x1000032d, 1)` | `(unique, 0x10000330, 1), (unique, 0x1000032f, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x50c41c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x50c420` | **CBRANCH** | `` | `(ram, 0x50c426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x50c422` | **BOOL_NEGATE** | `(unique, 0x1000032e, 1)` | `(unique, 0x1000032d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 94 | `0x50c424` | **CBRANCH** | `` | `(ram, 0x50c42d, 1), (unique, 0x1000032e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x50c426` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 96 | `0x50c426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x50c426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x50c429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x50c42b` | **CBRANCH** | `` | `(ram, 0x50c43c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x50c42d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x50c42d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x50c430` | **CBRANCH** | `` | `(ram, 0x50c43c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x50c432` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 104 | `0x50c432` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x50c432` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 106 | `0x50c432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x50c436` | **CBRANCH** | `` | `(ram, 0x50c7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x50c440` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 109 | `0x50c440` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x50c440` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x50c448` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x50c44a` | **CBRANCH** | `` | `(ram, 0x50c4b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x50c44c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 114 | `0x50c44c` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x50c44c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x50c451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x50c453` | **CBRANCH** | `` | `(ram, 0x50c497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x50c457` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 119 | `0x50c457` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50c457` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x50c468` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 122 | `0x50c468` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50c468` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x50c46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x50c46f` | **CBRANCH** | `` | `(ram, 0x50c497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x50c473` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 127 | `0x50c473` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50c473` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x50c484` | **CALL** | `(unique, 0x10000407, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 130 | `0x50c484` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x50c484` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x50c484` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x50c489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x50c48d` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 135 | `0x50c48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x50c48d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 137 | `0x50c48d` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x50c48d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50c48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x50c490` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x50c495` | **CBRANCH** | `` | `(ram, 0x50c4b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x50c497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x50c497` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x50c497` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x50c499` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x50c49b` | **CBRANCH** | `` | `(ram, 0x50c4a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x50c49e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 148 | `0x50c49e` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x50c49e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x50c4a3` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x50c4a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x50c4a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 153 | `0x50c4a7` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x50c4a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x50c4af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 156 | `0x50c4af` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x50c4af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x50c4b4` | **BRANCH** | `` | `(ram, 0x50c573, 1)` | Unconditional jump to target address |
| 159 | `0x50c4b4` | **COPY** | `(unique, 0x100003cb, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x50c4b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x50c4b9` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x50c4b9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x50c4bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x50c4bd` | **CBRANCH** | `` | `(ram, 0x50c4c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x50c4c0` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 166 | `0x50c4c0` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x50c4c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x50c4c5` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x50c4c5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x50c4c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 171 | `0x50c4c7` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x50c4c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x50c4d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 174 | `0x50c4d2` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x50c4d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x50c4d4` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 177 | `0x50c4d4` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x50c4d4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x50c4db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 180 | `0x50c4db` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x50c4db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x50c4e0` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 183 | `0x50c4e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x50c4e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x50c4e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x50c4ec` | **CBRANCH** | `` | `(ram, 0x50c518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x50c4f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 188 | `0x50c4f0` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50c4f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x50c4f5` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 191 | `0x50c4f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x50c4f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x50c4fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x50c501` | **CBRANCH** | `` | `(ram, 0x50c518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x50c505` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 196 | `0x50c505` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x50c505` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x50c50a` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 199 | `0x50c50a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x50c50a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x50c513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x50c516` | **CBRANCH** | `` | `(ram, 0x50c51f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x50c518` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x50c518` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x50c518` | **COPY** | `(unique, 0x10000359, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x50c51d` | **BRANCH** | `` | `(ram, 0x50c578, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x50c51f` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 208 | `0x50c51f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x50c51f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x50c51f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x50c523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x50c525` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 213 | `0x50c52b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 214 | `0x50c52b` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 215 | `0x50c52b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 216 | `0x50c52b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x50c532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x50c534` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 219 | `0x50c534` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 220 | `0x50c53b` | **CBRANCH** | `` | `(ram, 0x50c578, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x50c53d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x50c53f` | **CBRANCH** | `` | `(ram, 0x50c547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x50c542` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 224 | `0x50c542` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x50c542` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x50c547` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 227 | `0x50c547` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x50c547` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x50c547` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x50c547` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x50c547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x50c54b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x50c54d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 234 | `0x50c553` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 235 | `0x50c553` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 236 | `0x50c553` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x50c553` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x50c553` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x50c553` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x50c55a` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 241 | `0x50c55a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x50c55a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x50c55a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x50c55e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 245 | `0x50c56b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 246 | `0x50c56b` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 247 | `0x50c56b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x50c573` | **CALL** | `` | `(ram, 0x571b70, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 249 | `0x50c573` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x50c573` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x50c573` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x50c573` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x50c573` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003cb, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x50c578` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x50c578` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x50c578` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x50c578` | **MULTIEQUAL** | `(unique, 0x10000356, 1)` | `(unique, 0x1000035a, 1), (unique, 0x10000359, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x50c585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x50c585` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x50c585` | **INT_MULT** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 261 | `0x50c585` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000037f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x50c58b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x50c58d` | **COPY** | `(unique, 0x10000347, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x50c58f` | **CBRANCH** | `` | `(ram, 0x50c5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x50c591` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 266 | `0x50c591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x50c591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x50c597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x50c599` | **CBRANCH** | `` | `(ram, 0x50c5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x50c59d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 271 | `0x50c59d` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x50c59d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x50c5a8` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 274 | `0x50c5a8` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x50c5b6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1e20, 8)` | Direct function call |
| 277 | `0x50c5b6` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x50c5b6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x50c5bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x50c5bd` | **CBRANCH** | `` | `(ram, 0x50c5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x50c5bf` | **COPY** | `(unique, 0x10000346, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x50c5c1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x50c5c1` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x50c5c1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x50c5c1` | **MULTIEQUAL** | `(unique, 0x10000345, 1)` | `(unique, 0x10000347, 1), (unique, 0x10000347, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x50c5ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x50c5ce` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x50c5ce` | **INT_MULT** | `(unique, 0x10000387, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 289 | `0x50c5ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035f, 4), (unique, 0x10000387, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x50c5d4` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 291 | `0x50c5d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x50c5d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3b, 4)` | Integer equality comparison (==) |
| 293 | `0x50c5d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x50c5db` | **CBRANCH** | `` | `(ram, 0x50c64b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x50c5df` | **CBRANCH** | `` | `(ram, 0x50c64b, 1), (unique, 0x1000033f, 1)` | Conditional branch based on boolean condition |
| 296 | `0x50c5df` | **BOOL_NEGATE** | `(unique, 0x1000033f, 1)` | `(unique, 0x10000345, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 297 | `0x50c5e5` | **BOOL_NEGATE** | `(unique, 0x10000357, 1)` | `(unique, 0x10000356, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 298 | `0x50c5e7` | **CBRANCH** | `` | `(ram, 0x50c64b, 1), (unique, 0x10000357, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x50c5e9` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 300 | `0x50c5e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x50c5e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x50c5ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x50c5f1` | **CBRANCH** | `` | `(ram, 0x50c64b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x50c5f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x50c5f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x50c5f7` | **CBRANCH** | `` | `(ram, 0x50c5ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x50c5fa` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 308 | `0x50c5fa` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x50c5fa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x50c5ff` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x50c5ff` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x50c5ff` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x50c60c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 314 | `0x50c60c` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x50c60c` | **INT_MULT** | `(unique, 0x1000038f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 316 | `0x50c60c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000363, 4), (unique, 0x1000038f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x50c612` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 318 | `0x50c612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x50c612` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x50c618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 321 | `0x50c618` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x50c618` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x50c61a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 324 | `0x50c627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x50c627` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x50c627` | **INT_MULT** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 327 | `0x50c627` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000367, 4), (unique, 0x10000397, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x50c62d` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 329 | `0x50c62d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x50c62d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x50c633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x50c635` | **CBRANCH** | `` | `(ram, 0x50c643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x50c639` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 334 | `0x50c639` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x50c639` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x50c641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 337 | `0x50c641` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x50c641` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x50c643` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x50c643` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x50c646` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 342 | `0x50c646` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x50c646` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x50c64b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x50c64b` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x50c64b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x50c658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 348 | `0x50c658` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x50c658` | **INT_MULT** | `(unique, 0x1000039f, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 350 | `0x50c658` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000039f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x50c65e` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 352 | `0x50c65e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x50c65e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x50c664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x50c667` | **CBRANCH** | `` | `(ram, 0x50c672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x50c669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x50c66c` | **CBRANCH** | `` | `(ram, 0x50c6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x50c674` | **CBRANCH** | `` | `(ram, 0x50c6f2, 1), (unique, 0x10000348, 1)` | Conditional branch based on boolean condition |
| 359 | `0x50c674` | **BOOL_NEGATE** | `(unique, 0x10000348, 1)` | `(unique, 0x10000345, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 360 | `0x50c67a` | **BOOL_NEGATE** | `(unique, 0x10000358, 1)` | `(unique, 0x10000356, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 361 | `0x50c67c` | **CBRANCH** | `` | `(ram, 0x50c6b5, 1), (unique, 0x10000358, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x50c67e` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 363 | `0x50c67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x50c67e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x50c684` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x50c686` | **CBRANCH** | `` | `(ram, 0x50c6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x50c688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 368 | `0x50c68a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x50c68c` | **CBRANCH** | `` | `(ram, 0x50c694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x50c68f` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 371 | `0x50c68f` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x50c68f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x50c694` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x50c694` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x50c694` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x50c6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x50c6a1` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x50c6a1` | **INT_MULT** | `(unique, 0x100003a7, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 379 | `0x50c6a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4), (unique, 0x100003a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x50c6a7` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 381 | `0x50c6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x50c6a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x50c6ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 384 | `0x50c6ae` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x50c6ae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x50c6b0` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 387 | `0x50c6b0` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x50c6b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x50c6b5` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x50c6b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x50c6c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x50c6c2` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x50c6c2` | **INT_MULT** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 395 | `0x50c6c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4), (unique, 0x100003af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x50c6c8` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 397 | `0x50c6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 398 | `0x50c6c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x50c6ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x50c6d0` | **CBRANCH** | `` | `(ram, 0x50c6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x50c6d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 402 | `0x50c6d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x50c6d6` | **CBRANCH** | `` | `(ram, 0x50c6de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x50c6d9` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 405 | `0x50c6d9` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x50c6d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x50c6de` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x50c6de` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x50c6e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 410 | `0x50c6e0` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x50c6e0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x50c6eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 413 | `0x50c6eb` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x50c6eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x50c6ed` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 416 | `0x50c6ed` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x50c6ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x50c6f2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 419 | `0x50c6f2` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x50c6f2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x50c6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x50c6ff` | **PTRSUB** | `(unique, 0x10000377, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x50c6ff` | **INT_MULT** | `(unique, 0x100003b7, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 424 | `0x50c6ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4), (unique, 0x100003b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x50c705` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 426 | `0x50c705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x50c705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Integer equality comparison (==) |
| 428 | `0x50c705` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x50c70c` | **CBRANCH** | `` | `(ram, 0x50c72e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x50c70e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 431 | `0x50c710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x50c712` | **CBRANCH** | `` | `(ram, 0x50c71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x50c715` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 434 | `0x50c715` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x50c715` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x50c71a` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x50c71a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 438 | `0x50c71c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 439 | `0x50c71c` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x50c71c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x50c727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 442 | `0x50c727` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x50c727` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x50c729` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 445 | `0x50c729` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x50c729` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x50c72e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x50c72e` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x50c72e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x50c73b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x50c73b` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x50c73b` | **INT_MULT** | `(unique, 0x100003bf, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 453 | `0x50c73b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4), (unique, 0x100003bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x50c741` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 455 | `0x50c741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x50c741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 457 | `0x50c741` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x50c748` | **CBRANCH** | `` | `(ram, 0x50c76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x50c74a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 460 | `0x50c74c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 461 | `0x50c74e` | **CBRANCH** | `` | `(ram, 0x50c756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x50c751` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 463 | `0x50c751` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50c751` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x50c756` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x50c756` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x50c758` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 468 | `0x50c758` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x50c758` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x50c763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 471 | `0x50c763` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x50c763` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x50c765` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 474 | `0x50c765` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x50c765` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x50c76a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x50c76a` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x50c76a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x50c76c` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 480 | `0x50c76c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x50c76c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x50c76f` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 483 | `0x50c772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x50c775` | **CBRANCH** | `` | `(ram, 0x50c7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x50c777` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 486 | `0x50c777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 487 | `0x50c777` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x50c77d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x50c77f` | **CBRANCH** | `` | `(ram, 0x50c7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x50c783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 491 | `0x50c783` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x50c783` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x50c788` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 494 | `0x50c788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x50c788` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x50c791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 497 | `0x50c794` | **CBRANCH** | `` | `(ram, 0x50c7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x50c796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 499 | `0x50c798` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 500 | `0x50c79a` | **CBRANCH** | `` | `(ram, 0x50c7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x50c79d` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 502 | `0x50c79d` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x50c79d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x50c7a2` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x50c7a2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x50c7a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 507 | `0x50c7a4` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x50c7a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x50c7af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 510 | `0x50c7af` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x50c7af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x50c7b1` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 513 | `0x50c7b1` | **INDIRECT** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x50c7b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x50c7b6` | **MULTIEQUAL** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4), (ram, 0x8ccc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x50c7b6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x50c7ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 518 | `0x50c7ba` | **COPY** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4)` | Direct copy/assignment of a value |
| 519 | `0x50c7ba` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 520 | `0x50c7ba` | **COPY** | `(ram, 0x8ccc80, 4)` | `(ram, 0x8ccc80, 4)` | Direct copy/assignment of a value |
| 521 | `0x50c7ba` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 522 | `0x50c7ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |