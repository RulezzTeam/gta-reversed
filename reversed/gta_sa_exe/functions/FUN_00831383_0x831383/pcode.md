# P-code Listing: `FUN_00831383`

> **Function:** `FUN_00831383` | **Entry:** `0x831383` | **Total ops:** 161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x68, 4)` | — | — | No |
| `FUN_0083365f` | `0x83365f` | — | [method.md](../FUN_0083365f_0x83365f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x831383` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x14, 4), (const, 0xfffffd38, 4)` | Integer addition |
| 1 | `0x831383` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x831383` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 3 | `0x831383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 4 | `0x831383` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x831383` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x83138a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abfc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x831391` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x831393` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x14, 4), (const, 0xfffffd30, 4)` | Integer addition |
| 9 | `0x831393` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 10 | `0x831393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 11 | `0x831393` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x831393` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x831399` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x14, 4), (const, 0xffffff70, 4)` | Integer addition |
| 14 | `0x831399` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x831399` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x83139f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x8313a1` | **CBRANCH** | `` | `(ram, 0x8313bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x8313a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x8313a5` | **CBRANCH** | `` | `(ram, 0x831402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x8313a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x8313a9` | **CBRANCH** | `` | `(ram, 0x8313ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8313ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x8313ad` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x8313af` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x8313b2` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 26 | `0x8313b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x8313b2` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x8313b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x8313b8` | **BRANCH** | `` | `(ram, 0x83146f, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x8313bd` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x14, 4), (const, 0xffffff5c, 4)` | Integer addition |
| 31 | `0x8313bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x8313bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x8313c4` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| 34 | `0x8313c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x8313c8` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x8313cd` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (const, 0x20, 2)` | Bitwise AND |
| 37 | `0x8313cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x8313d1` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x8313d3` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 40 | `0x8313d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 41 | `0x8313d3` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8313d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x8313dd` | **BRANCH** | `` | `(ram, 0x83146f, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x8313e2` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 47 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 48 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 50 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 52 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 54 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x8313ea` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4), (const, 0xfffffd36, 4)` | Integer addition |
| 56 | `0x8313ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x8313ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x8313f5` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 59 | `0x8313f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x8313f8` | **CBRANCH** | `` | `(ram, 0x831415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x831402` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4), (const, 0xfffffd36, 4)` | Integer addition |
| 62 | `0x831402` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x831402` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x831409` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 65 | `0x83140d` | **INT_EQUAL** | `(unique, 0x10000067, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x831411` | **CBRANCH** | `` | `(ram, 0x831443, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 67 | `0x831411` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x831415` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 69 | `0x831415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 70 | `0x831415` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x831415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x83141f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4098000000000000, 8)` | P-code operation |
| | | | | | |
| 73 | `0x831427` | **CALLOTHER** | `(unique, 0x10000084, 10)` | `(const, 0x68, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 74 | `0x831427` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000084, 10)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x83142d` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 76 | `0x83142f` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x10000000000000, 8)` | P-code operation |
| 77 | `0x83142f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| | | | | | |
| 78 | `0x831439` | **CBRANCH** | `` | `(ram, 0x83146f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x83143b` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x0, 8)` | P-code operation |
| 80 | `0x83143b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x831441` | **BRANCH** | `` | `(ram, 0x83146f, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x831443` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 83 | `0x831443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 84 | `0x831443` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x831443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x83144d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc098000000000000, 8)` | P-code operation |
| | | | | | |
| 87 | `0x831455` | **CALLOTHER** | `(unique, 0x10000092, 10)` | `(const, 0x68, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 88 | `0x831455` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000092, 10)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x83145b` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 90 | `0x83145d` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x7fefffffffffffff, 8)` | P-code operation |
| | | | | | |
| 91 | `0x831467` | **CBRANCH** | `` | `(ram, 0x83146f, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 92 | `0x831467` | **FLOAT_LESS** | `(unique, 0x10000057, 1)` | `(unique, 0xb4800, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 93 | `0x831469` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x7ff0000000000000, 8)` | P-code operation |
| 94 | `0x831469` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x83146f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x83146f` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x831471` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x14, 4), (const, 0xffffff6c, 4)` | Integer addition |
| 98 | `0x831471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x831471` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x831477` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x831478` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x14, 4), (const, 0xffffff76, 4)` | Integer addition |
| 102 | `0x831478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 103 | `0x831478` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x831478` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x83147e` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x14, 4), (const, 0xfffffd38, 4)` | Integer addition |
| 106 | `0x83147e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x83147e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x83147e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x83147e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x831485` | **CBRANCH** | `` | `(ram, 0x8314a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x831488` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x831488` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x83148b` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x14, 4), (const, 0xffffff7a, 4)` | Integer addition |
| 114 | `0x83148b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x831491` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x14, 4), (const, 0xffffff7e, 4)` | Integer addition |
| 116 | `0x831491` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 117 | `0x831491` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x831491` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 119 | `0x831491` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x831491` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| 121 | `0x831491` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x831492` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 123 | `0x831492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 124 | `0x831492` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x831493` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 126 | `0x831493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x831493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 128 | `0x831493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x831497` | **CBRANCH** | `` | `(ram, 0x8314a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x831499` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 131 | `0x831499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x83149c` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x14, 4), (const, 0xffffff82, 4)` | Integer addition |
| 133 | `0x83149c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x83149f` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x14, 4), (const, 0xffffff86, 4)` | Integer addition |
| 135 | `0x83149f` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x83149f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x83149f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 138 | `0x83149f` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x83149f` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| 140 | `0x83149f` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x8314a0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 142 | `0x8314a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 143 | `0x8314a0` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x8314a1` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x14, 4), (const, 0xffffff8a, 4)` | Integer addition |
| 145 | `0x8314a1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 146 | `0x8314a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 147 | `0x8314a1` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x8314a1` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x8314a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x8314a4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| | | | | | |
| 151 | `0x8314aa` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff5c, 4)` | Integer addition |
| | | | | | |
| 152 | `0x8314b2` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x14, 4), (const, 0xffffff6c, 4)` | Integer addition |
| 153 | `0x8314b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x8314b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x8314b8` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 156 | `0x8314b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x8314b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x8314bb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 159 | `0x8314bf` | **CALL** | `` | `(ram, 0x83365f, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 160 | `0x8314bf` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |