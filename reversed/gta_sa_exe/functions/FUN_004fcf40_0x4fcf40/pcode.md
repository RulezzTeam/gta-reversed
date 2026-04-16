# P-code Listing: `FUN_004fcf40`

> **Function:** `FUN_004fcf40` | **Entry:** `0x4fcf40` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004fa630` | `0x4fa630` | — | [method.md](../FUN_004fa630_0x4fa630/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f87d0` | `0x4f87d0` | — | [method.md](../FUN_004f87d0_0x4f87d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fcf45` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 1 | `0x4fcf45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fcf45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fcf4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4fcf50` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Integer addition |
| 5 | `0x4fcf50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4fcf50` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4fcf50` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4fcf50` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4fcf50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4fcf56` | **CBRANCH** | `` | `(ram, 0x4fcffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4fcf5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4fcf5e` | **CBRANCH** | `` | `(ram, 0x4fcffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4fcf64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4fcf66` | **CBRANCH** | `` | `(ram, 0x4fcfc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4fcf68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4fcf6a` | **CBRANCH** | `` | `(ram, 0x4fcfc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4fcf6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4fcf6e` | **CBRANCH** | `` | `(ram, 0x4fcfc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4fcf70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4fcf72` | **CBRANCH** | `` | `(ram, 0x4fd097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4fcf78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4fcf7a` | **CBRANCH** | `` | `(ram, 0x4fcf98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4fcf88` | **CALL** | `` | `(ram, 0x4fa630, 8), (const, 0xffffffff, 4), (const, 0x3f8...` | Direct function call |
| 24 | `0x4fcf88` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4fcf88` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fcf88` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4fcf8f` | **COPY** | `(ram, 0xb6b990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4fcf97` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x4fcf97` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 30 | `0x4fcf97` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 31 | `0x4fcf97` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4fcf98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4fcf9a` | **CBRANCH** | `` | `(ram, 0x4fd097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4fcfa5` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 35 | `0x4fcfa5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4fcfa5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4fcfa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4fcfae` | **INT2FLOAT** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 39 | `0x4fcfb2` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000007e, 4), (ram, 0x8cbd50, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x4fcfb8` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 41 | `0x4fcfb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x4fcfb8` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fcfb8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fcfb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4fcfbf` | **COPY** | `(ram, 0xb6b990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4fcfc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x4fcfc7` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 48 | `0x4fcfc7` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 49 | `0x4fcfc7` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4fcfc8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4fcfd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4fcfd0` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4fcfd0` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4fcfd0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x4fcfd3` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 56 | `0x4fcfd3` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4fcfd3` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4fcfd3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4fcfd8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x4fcfd9` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x4fcfdd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 62 | `0x4fcfdd` | **CBRANCH** | `` | `(ram, 0x4fcfd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4fcfe0` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 64 | `0x4fcfe0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 65 | `0x4fcfe0` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fcfe0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fcfe0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4fcfea` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 69 | `0x4fcfea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 70 | `0x4fcfea` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4fcfea` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fcfea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4fcff5` | **COPY** | `(ram, 0xb6b990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4fcffd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x4fcffd` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 76 | `0x4fcffd` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 77 | `0x4fcffd` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4fd004` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 79 | `0x4fd004` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4fd004` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 81 | `0x4fd004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4fd00c` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 83 | `0x4fd00c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x4fd00c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4fd012` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4fd014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x4fd016` | **INT2FLOAT** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 88 | `0x4fd01a` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Integer addition |
| 89 | `0x4fd01a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 90 | `0x4fd01a` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fd01a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4fd01a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4fd01a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4fd024` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x240, 4)` | Integer addition |
| 95 | `0x4fd024` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 96 | `0x4fd024` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4fd024` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4fd024` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4fd024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4fd02e` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0x1000008a, 4), (ram, 0x8cbd50, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x4fd034` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 102 | `0x4fd034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x4fd034` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fd034` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fd034` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fd034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4fd03a` | **CBRANCH** | `` | `(ram, 0x4fd060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4fd040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 109 | `0x4fd040` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 110 | `0x4fd040` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4fd040` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4fd040` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4fd040` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x4fd044` | **CBRANCH** | `` | `(ram, 0x4fd04e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4fd049` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 116 | `0x4fd049` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fd049` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fd049` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x4fd04e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x4fd04e` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4fd04e` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4fd04e` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x4fd04f` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 124 | `0x4fd053` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 125 | `0x4fd053` | **CBRANCH** | `` | `(ram, 0x4fd040, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4fd055` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 127 | `0x4fd055` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 128 | `0x4fd055` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4fd055` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4fd055` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4fd055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4fd05c` | **BRANCH** | `` | `(ram, 0x4fd07e, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x4fd060` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4fd060` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4fd060` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4fd060` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x4fd063` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 138 | `0x4fd063` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4fd063` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fd063` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x4fd068` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x4fd069` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 143 | `0x4fd06d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 144 | `0x4fd06d` | **CBRANCH** | `` | `(ram, 0x4fd060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x4fd06f` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 146 | `0x4fd06f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x4fd06f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x4fd06f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4fd075` | **CBRANCH** | `` | `(ram, 0x4fd07e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4fd077` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 151 | `0x4fd077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 1)` | Store value to memory address |
| 152 | `0x4fd077` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fd077` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4fd077` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4fd077` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4fd07e` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4fd07e` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4fd07e` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x4fd08c` | **CALL** | `` | `(ram, 0x4f87d0, 8), (const, 0xffffffff, 4), (const, 0x3f8...` | Direct function call |
| 160 | `0x4fd08c` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4fd08c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4fd08c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4fd091` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 164 | `0x4fd091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x4fd091` | **INDIRECT** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4fd091` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4fd091` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4fd097` | **MULTIEQUAL** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4), (ram, 0x8cbd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4fd097` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x4fd099` | **COPY** | `(ram, 0xb6b990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4fd0a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x4fd0a1` | **COPY** | `(ram, 0x8cbd50, 4)` | `(ram, 0x8cbd50, 4)` | Direct copy/assignment of a value |
| 173 | `0x4fd0a1` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 174 | `0x4fd0a1` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |