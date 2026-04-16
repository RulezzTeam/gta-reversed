# P-code Listing: `FUN_006c0590`

> **Function:** `FUN_006c0590` | **Entry:** `0x6c0590` | **Total ops:** 262

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0596` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 1 | `0x6c0596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6c0596` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6c059e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6c05a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6c05a2` | **CBRANCH** | `` | `(ram, 0x6c05b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6c05a4` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x6c05a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6c05a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6c05ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xce, 4)` | Direct function call |
| 10 | `0x6c05ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6c05b7` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 12 | `0x6c05b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6c05b7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 14 | `0x6c05b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x6c05b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6c05b7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6c05b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6c05bb` | **CBRANCH** | `` | `(ram, 0x6c07f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6c05c1` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 20 | `0x6c05c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6c05c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6c05c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6c05c9` | **CBRANCH** | `` | `(ram, 0x6c07f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6c05cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 25 | `0x6c05cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x6c05d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6c05d6` | **CBRANCH** | `` | `(ram, 0x6c07f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6c05e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 29 | `0x6c05e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6c05e9` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x6c05e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6c05e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 33 | `0x6c05e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6c05ed` | **CBRANCH** | `` | `(ram, 0x6c0654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6c05ef` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 36 | `0x6c05ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6c05ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 38 | `0x6c05ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6c05f3` | **CBRANCH** | `` | `(ram, 0x6c0654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6c05f5` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 41 | `0x6c05f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x6c05f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 43 | `0x6c05f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6c05fc` | **CBRANCH** | `` | `(ram, 0x6c0654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6c05fe` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 46 | `0x6c05fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x6c05fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6c0604` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 49 | `0x6c060f` | **CBRANCH** | `` | `(ram, 0x6c0654, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6c0617` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x640, 4)` | Integer addition |
| 51 | `0x6c0617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6c0617` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6c061d` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 54 | `0x6c061d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6c061d` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 56 | `0x6c061d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6c0623` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 58 | `0x6c0623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x6c0623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6c0633` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 61 | `0x6c0633` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 62 | `0x6c0633` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6c0633` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6c0639` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 65 | `0x6c0639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6c0639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6c063e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 68 | `0x6c063e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6c064b` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 70 | `0x6c064b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6c0650` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 72 | `0x6c0650` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6c0650` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 74 | `0x6c0650` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 75 | `0x6c0650` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c0650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6c0654` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 78 | `0x6c0654` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6c0654` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6c0654` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6c0654` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6c0662` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x6c0665` | **CBRANCH** | `` | `(ram, 0x6c067a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6c0667` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 85 | `0x6c0667` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x6c0667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 87 | `0x6c0667` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6c066e` | **CBRANCH** | `` | `(ram, 0x6c0724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6c0674` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 90 | `0x6c0674` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x6c0674` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6c0674` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6c067a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x6c067a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x6c067c` | **CBRANCH** | `` | `(ram, 0x6c0804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6c0682` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 97 | `0x6c0682` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6c0682` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x5, 1)` | Bitwise OR |
| 99 | `0x6c0682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 100 | `0x6c0682` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6c0682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6c0686` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 103 | `0x6c0686` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 104 | `0x6c0686` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c0686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6c068d` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x6c068d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6c068d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6c068d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6c0698` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 111 | `0x6c069b` | **CBRANCH** | `` | `(ram, 0x6c0804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6c06a3` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 113 | `0x6c06a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x6c06a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6c06a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6c06a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 117 | `0x6c06a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6c06ae` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 119 | `0x6c06ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x6c06ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6c06b4` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 122 | `0x6c06b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x6c06b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6c06b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6c06b7` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 126 | `0x6c06b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x6c06b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6c06c0` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 129 | `0x6c06c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x6c06c2` | **CBRANCH** | `` | `(ram, 0x6c0804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6c06c8` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 132 | `0x6c06c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x6c06c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6c06ce` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 135 | `0x6c06d9` | **CBRANCH** | `` | `(ram, 0x6c0718, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x6c06db` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x714, 4)` | Integer addition |
| 137 | `0x6c06db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6c06db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6c06e1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 140 | `0x6c06ec` | **CBRANCH** | `` | `(ram, 0x6c0718, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x6c06ee` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 142 | `0x6c06ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x6c06ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6c06f4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 145 | `0x6c06ff` | **CBRANCH** | `` | `(ram, 0x6c0718, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6c0701` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 147 | `0x6c0701` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x6c0701` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6c0707` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 150 | `0x6c0712` | **CBRANCH** | `` | `(ram, 0x6c0804, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6c0718` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4), (const, 0x834, 4)` | Integer addition |
| 152 | `0x6c0718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 153 | `0x6c0718` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6c0718` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6c0723` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 156 | `0x6c0723` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6c0724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x6c0726` | **CBRANCH** | `` | `(ram, 0x6c0733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x6c0728` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 160 | `0x6c0728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x6c0728` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6c0728` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6c0732` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 164 | `0x6c0732` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6c0733` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x6c0733` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x6c0733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 168 | `0x6c0733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6c0737` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 170 | `0x6c0737` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x6c0737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6c073a` | **CBRANCH** | `` | `(ram, 0x6c0791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6c073c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 174 | `0x6c073c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x6c073e` | **CBRANCH** | `` | `(ram, 0x6c068d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x6c074a` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 177 | `0x6c074a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x6c074a` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 179 | `0x6c074a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6c0750` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 181 | `0x6c0750` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 182 | `0x6c0750` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c0750` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6c075e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41c80000, 4), (unique, 0x10000193, 4)` | Floating-point less-than |
| | | | | | |
| 185 | `0x6c0761` | **CBRANCH** | `` | `(ram, 0x6c076f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6c0769` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 187 | `0x6c0769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41c8000...` | Store value to memory address |
| 188 | `0x6c0769` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6c0769` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6c076f` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 191 | `0x6c076f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x6c076f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6c076f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6c0776` | **FLOAT_DIV** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (const, 0x41c80000, 4)` | Floating-point division |
| | | | | | |
| 195 | `0x6c077e` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x6c0787` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x100000db, 4)` | Direct function call |
| 197 | `0x6c0787` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x6c078c` | **BRANCH** | `` | `(ram, 0x6c068d, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x6c0791` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 200 | `0x6c0791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x6c0793` | **CBRANCH** | `` | `(ram, 0x6c068d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x6c0799` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 203 | `0x6c0799` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6c0799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6c079c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 206 | `0x6c07a7` | **CBRANCH** | `` | `(ram, 0x6c07d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x6c07af` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x6c07af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6c07af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6c07b2` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 211 | `0x6c07b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x6c07b2` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(const, 0x3e4ccccd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 213 | `0x6c07b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6c07b8` | **FLOAT_DIV** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| | | | | | |
| 215 | `0x6c07be` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 216 | `0x6c07be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x6c07be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6c07c1` | **FLOAT_SUB** | `(unique, 0x10000117, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 219 | `0x6c07c7` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000117, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x6c07c9` | **FLOAT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000107, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x6c07d2` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x1000010f, 4)` | Direct function call |
| 222 | `0x6c07d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x6c07d7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x6c07dc` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 225 | `0x6c07dc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x6c07dc` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 227 | `0x6c07dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 228 | `0x6c07dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6c07dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6c07e8` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 231 | `0x6c07e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fc0000...` | Store value to memory address |
| 232 | `0x6c07e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6c07e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6c07eb` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100001a3, 4), (register, 0...` | Direct function call |
| 235 | `0x6c07eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6c07eb` | **PTRSUB** | `(unique, 0x100001a3, 4)` | `(const, 0x0, 4), (const, 0x6c0390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x6c07f0` | **BRANCH** | `` | `(ram, 0x6c068d, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x6c07f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x6c07f5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x6c07f7` | **CBRANCH** | `` | `(ram, 0x6c0804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x6c07f9` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 242 | `0x6c07f9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x6c07f9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x5, 1)` | Bitwise OR |
| 244 | `0x6c07f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 245 | `0x6c07f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6c07f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6c07fd` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 248 | `0x6c07fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 249 | `0x6c07fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6c07fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6c0804` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x6c0808` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 253 | `0x6c0808` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 254 | `0x6c0808` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 255 | `0x6c0808` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x6c0808` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 257 | `0x6c0808` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 258 | `0x6c0808` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 259 | `0x6c0808` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 260 | `0x6c0808` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 261 | `0x6c0808` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |