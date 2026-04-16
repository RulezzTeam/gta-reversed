# P-code Listing: `FUN_004cea80`

> **Function:** `FUN_004cea80` | **Entry:** `0x4cea80` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |
| `FUN_004d0650` | `0x4d0650` | — | [method.md](../FUN_004d0650_0x4d0650/method.md) | No |
| `FUN_004d0240` | `0x4d0240` | — | [method.md](../FUN_004d0240_0x4d0240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cea8c` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4cea8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cea8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cea8f` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x4cea8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x4cea8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4cea92` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x4cea92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4cea92` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| 9 | `0x4cea92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4cea9b` | **CBRANCH** | `` | `(ram, 0x4ceaca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4cea9d` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 12 | `0x4cea9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4cea9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4ceaa1` | **INT_RIGHT** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x4ceaa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x4ceaa4` | **INT_AND** | `(unique, 0x1000002b, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 17 | `0x4ceaa7` | **CBRANCH** | `` | `(ram, 0x4ceac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ceaa9` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x4ceaa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4ceaa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4ceaac` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x4ceaac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4ceaac` | **FLOAT_SUB** | `(unique, 0x10000031, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x4ceaac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4ceaaf` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x4ceaaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x4ceaaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4ceab2` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x4ceab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4ceab2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4ceab5` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x4ceab5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4ceab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4ceab8` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x4ceab8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4ceab8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 37 | `0x4ceab8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 38 | `0x4ceab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4ceabd` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x4ceac0` | **CBRANCH** | `` | `(ram, 0x4ceaa4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4ceac4` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x4ceac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4ceac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4ceac7` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x4ceac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x4ceac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4ceacb` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 48 | `0x4cead0` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x4cead0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4cead0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4cead3` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 52 | `0x4cead3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4cead3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4cead9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4ceadb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4ceadd` | **CBRANCH** | `` | `(ram, 0x4ceb0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4ceadf` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x4ceadf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4ceadf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4ceae3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 61 | `0x4ceae3` | **CBRANCH** | `` | `(ram, 0x4ceb36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4ceae5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4ceae7` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x4ceae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4ceae7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4ceae7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4ceae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4ceaea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x4ceaea` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 70 | `0x4ceaea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 71 | `0x4ceaea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4ceaf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x4ceaf2` | **CBRANCH** | `` | `(ram, 0x4ceaf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4ceaf4` | **CALL** | `` | `(ram, 0x4d0650, 8)` | Direct function call |
| | | | | | |
| 75 | `0x4ceaf9` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x4ceaf9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4ceaf9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x4ceaf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4ceafd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x4ceafe` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4ceb03` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 82 | `0x4ceb03` | **CBRANCH** | `` | `(ram, 0x4ceae7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4ceb08` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 84 | `0x4ceb0b` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 85 | `0x4ceb0b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4ceb0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4ceb10` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 88 | `0x4ceb10` | **CBRANCH** | `` | `(ram, 0x4ceb36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4ceb12` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4ceb14` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x4ceb14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4ceb14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4ceb14` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4ceb14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4ceb17` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 96 | `0x4ceb1a` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 97 | `0x4ceb1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4ceb1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4ceb1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x4ceb1f` | **CBRANCH** | `` | `(ram, 0x4ceb2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4ceb21` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 102 | `0x4ceb21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4ceb21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4ceb25` | **CALL** | `` | `(ram, 0x4d0240, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 105 | `0x4ceb2a` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 106 | `0x4ceb2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4ceb2a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x4ceb2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4ceb2e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x4ceb2f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 111 | `0x4ceb34` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 112 | `0x4ceb34` | **CBRANCH** | `` | `(ram, 0x4ceb14, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4ceb39` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |