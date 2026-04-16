# P-code Listing: `FUN_007f0cd0`

> **Function:** `FUN_007f0cd0` | **Entry:** `0x7f0cd0` | **Total ops:** 129

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0210` | `0x7f0210` | — | [method.md](../FUN_007f0210_0x7f0210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f0cd4` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7f0cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f0cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f0cd7` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 4 | `0x7f0cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f0cd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f0cdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7f0cdf` | **CBRANCH** | `` | `(ram, 0x7f0cef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7f0ce1` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 9 | `0x7f0ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7f0ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f0ce7` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 12 | `0x7f0ce7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x7f0ce7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f0ce7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7f0ced` | **BRANCH** | `` | `(ram, 0x7f0d11, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7f0cef` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 17 | `0x7f0cef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7f0cef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7f0cf5` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000030, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7f0cf7` | **CBRANCH** | `` | `(ram, 0x7f0d05, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7f0cf7` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7f0cf7` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f0cf7` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 24 | `0x7f0cf7` | **COPY** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7f0cfb` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000030, 4), (const, 0x9c, 4)` | Integer addition |
| 26 | `0x7f0cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x7f0cfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7f0d03` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f0d03` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7f0d05` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 31 | `0x7f0d05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7f0d05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7f0d0b` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000002c, 4), (const, 0x9c, 4)` | Integer addition |
| 34 | `0x7f0d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x7f0d0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f0d0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7f0d11` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 38 | `0x7f0d11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7f0d11` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f0d11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f0d1a` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 42 | `0x7f0d1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 43 | `0x7f0d1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f0d1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7f0d20` | **INT_NOTEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7f0d22` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x7f0d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7f0d22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f0d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7f0d25` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 51 | `0x7f0d25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x7f0d25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f0d25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7f0d2b` | **CBRANCH** | `` | `(ram, 0x7f0d41, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7f0d2b` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7f0d2b` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7f0d2b` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7f0d2f` | **CALL** | `` | `(ram, 0x7f0210, 8), (unique, 0x10000035, 4), (unique, 0x1...` | Direct function call |
| 59 | `0x7f0d2f` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f0d2f` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f0d2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000003a, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x7f0d34` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 63 | `0x7f0d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7f0d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7f0d3f` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7f0d41` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000003e, 4), (const, 0xa0, 4)` | Integer addition |
| 67 | `0x7f0d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x7f0d41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7f0d49` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 70 | `0x7f0d49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7f0d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7f0d4c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 73 | `0x7f0d4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7f0d4e` | **CBRANCH** | `` | `(ram, 0x7f0da1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7f0d56` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000003a, 4), (const, 0xbc, 4)` | Integer addition |
| 76 | `0x7f0d56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x7f0d56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7f0d5c` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x7f0d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 80 | `0x7f0d5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000003a, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f0d5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7f0d65` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000003e, 4), (const, 0xa0, 4)` | Integer addition |
| 83 | `0x7f0d65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7f0d65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7f0d6b` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 86 | `0x7f0d71` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 87 | `0x7f0d71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 88 | `0x7f0d71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f0d71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7f0d7a` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000003e, 4), (const, 0xa0, 4)` | Integer addition |
| 91 | `0x7f0d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x7f0d7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7f0d80` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 94 | `0x7f0d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x7f0d80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7f0d86` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 97 | `0x7f0d89` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x7f0d89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 99 | `0x7f0d89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f0d89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7f0d8c` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000003e, 4), (const, 0xa0, 4)` | Integer addition |
| 102 | `0x7f0d8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x7f0d8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7f0d98` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 105 | `0x7f0d9b` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 106 | `0x7f0d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 107 | `0x7f0d9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f0d9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7f0da1` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x1000003e, 4), (const, 0xa0, 4)` | Integer addition |
| 110 | `0x7f0da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x7f0da1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000003a, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f0da1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7f0da7` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 114 | `0x7f0daa` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 115 | `0x7f0daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 116 | `0x7f0daa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f0daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7f0dad` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4)` | Integer addition |
| 119 | `0x7f0dad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7f0dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7f0db0` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 122 | `0x7f0db2` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4)` | Integer addition |
| 123 | `0x7f0db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 124 | `0x7f0db2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7f0db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7f0db5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000003e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7f0db7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x7f0db7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |