# P-code Listing: `FUN_0083138a`

> **Function:** `FUN_0083138a` | **Entry:** `0x83138a` | **Total ops:** 155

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
| 0 | `0x83138a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abfc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x831391` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x831393` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x14, 4), (const, 0xfffffd30, 4)` | Integer addition |
| 3 | `0x831393` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 4 | `0x831393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 5 | `0x831393` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x831393` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x831399` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x14, 4), (const, 0xffffff70, 4)` | Integer addition |
| 8 | `0x831399` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x831399` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x83139f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x8313a1` | **CBRANCH** | `` | `(ram, 0x8313bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x8313a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x8313a5` | **CBRANCH** | `` | `(ram, 0x831402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x8313a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x8313a9` | **CBRANCH** | `` | `(ram, 0x8313ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x8313ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x8313ad` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x8313af` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x8313b2` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 20 | `0x8313b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x8313b2` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8313b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x8313b8` | **BRANCH** | `` | `(ram, 0x83146f, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x8313bd` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x14, 4), (const, 0xffffff5c, 4)` | Integer addition |
| 25 | `0x8313bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x8313bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x8313c4` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| 28 | `0x8313c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x8313c8` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x8313cd` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (const, 0x20, 2)` | Bitwise AND |
| 31 | `0x8313cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x8313d1` | **CBRANCH** | `` | `(ram, 0x8313e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x8313d3` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 34 | `0x8313d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 35 | `0x8313d3` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8313d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x8313dd` | **BRANCH** | `` | `(ram, 0x83146f, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x8313e2` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 41 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 42 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 44 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 46 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x8313e9` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 48 | `0x8313e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x8313ea` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x14, 4), (const, 0xfffffd36, 4)` | Integer addition |
| 50 | `0x8313ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x8313ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x8313f5` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 53 | `0x8313f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x8313f8` | **CBRANCH** | `` | `(ram, 0x831415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x831402` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x14, 4), (const, 0xfffffd36, 4)` | Integer addition |
| 56 | `0x831402` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x831402` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x831409` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 59 | `0x83140d` | **INT_EQUAL** | `(unique, 0x10000067, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x831411` | **CBRANCH** | `` | `(ram, 0x831443, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 61 | `0x831411` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x831415` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 63 | `0x831415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 64 | `0x831415` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x831415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x83141f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4098000000000000, 8)` | P-code operation |
| | | | | | |
| 67 | `0x831427` | **CALLOTHER** | `(unique, 0x10000080, 10)` | `(const, 0x68, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 68 | `0x831427` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000080, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x83142d` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 70 | `0x83142f` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x10000000000000, 8)` | P-code operation |
| 71 | `0x83142f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| | | | | | |
| 72 | `0x831439` | **CBRANCH** | `` | `(ram, 0x83146f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x83143b` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x0, 8)` | P-code operation |
| 74 | `0x83143b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x831441` | **BRANCH** | `` | `(ram, 0x83146f, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x831443` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| 77 | `0x831443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 78 | `0x831443` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x831443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x83144d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc098000000000000, 8)` | P-code operation |
| | | | | | |
| 81 | `0x831455` | **CALLOTHER** | `(unique, 0x1000008e, 10)` | `(const, 0x68, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 82 | `0x831455` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000008e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x83145b` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 84 | `0x83145d` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x7fefffffffffffff, 8)` | P-code operation |
| | | | | | |
| 85 | `0x831467` | **CBRANCH** | `` | `(ram, 0x83146f, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 86 | `0x831467` | **FLOAT_LESS** | `(unique, 0x10000057, 1)` | `(unique, 0xb4800, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 87 | `0x831469` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x7ff0000000000000, 8)` | P-code operation |
| 88 | `0x831469` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x83146f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x83146f` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x831471` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x14, 4), (const, 0xffffff6c, 4)` | Integer addition |
| 92 | `0x831471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x831471` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x831477` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x831478` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x14, 4), (const, 0xffffff76, 4)` | Integer addition |
| 96 | `0x831478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 97 | `0x831478` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x831478` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x83147e` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x14, 4), (const, 0xfffffd38, 4)` | Integer addition |
| 100 | `0x83147e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x83147e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x83147e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x83147e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x831485` | **CBRANCH** | `` | `(ram, 0x8314a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x831488` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x831488` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x83148b` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x14, 4), (const, 0xffffff7a, 4)` | Integer addition |
| 108 | `0x83148b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x831491` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x14, 4), (const, 0xffffff7e, 4)` | Integer addition |
| 110 | `0x831491` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 111 | `0x831491` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x831491` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 113 | `0x831491` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x831491` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 115 | `0x831491` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x831492` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 117 | `0x831492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 118 | `0x831492` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x831493` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 120 | `0x831493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x831493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 122 | `0x831493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x831497` | **CBRANCH** | `` | `(ram, 0x8314a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x831499` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 125 | `0x831499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x83149c` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x14, 4), (const, 0xffffff82, 4)` | Integer addition |
| 127 | `0x83149c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x83149f` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x14, 4), (const, 0xffffff86, 4)` | Integer addition |
| 129 | `0x83149f` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x83149f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x83149f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 132 | `0x83149f` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x83149f` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| 134 | `0x83149f` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x8314a0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 136 | `0x8314a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 137 | `0x8314a0` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x8314a1` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x14, 4), (const, 0xffffff8a, 4)` | Integer addition |
| 139 | `0x8314a1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 140 | `0x8314a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 141 | `0x8314a1` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8314a1` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x8314a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x8314a4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff72, 4)` | Integer addition |
| | | | | | |
| 145 | `0x8314aa` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff5c, 4)` | Integer addition |
| | | | | | |
| 146 | `0x8314b2` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x14, 4), (const, 0xffffff6c, 4)` | Integer addition |
| 147 | `0x8314b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x8314b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x8314b8` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 150 | `0x8314b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x8314b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x8314bb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x8314bf` | **CALL** | `` | `(ram, 0x83365f, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 154 | `0x8314bf` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |