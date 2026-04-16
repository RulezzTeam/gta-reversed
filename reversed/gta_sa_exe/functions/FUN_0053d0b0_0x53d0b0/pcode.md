# P-code Listing: `FUN_0053d0b0`

> **Function:** `FUN_0053d0b0` | **Entry:** `0x53d0b0` | **Total ops:** 505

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00561a40` | `0x561a40` | — | [method.md](../FUN_00561a40_0x561a40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d0ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x53d0ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x53d0c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x53d0c6` | **CBRANCH** | `` | `(ram, 0x53d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53d13b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x53d13b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x53d140` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 7 | `0x53d140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 8 | `0x53d140` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53d140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x53d143` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 11 | `0x53d143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x53d143` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x53d143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x53d146` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 15 | `0x53d146` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x53d146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x53d149` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 18 | `0x53d149` | **CBRANCH** | `` | `(ram, 0x53d14e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x53d14b` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 20 | `0x53d14b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x53d14b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53d14b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x53d14e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000310, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x53d14e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x53d14e` | **CAST** | `(unique, 0x10000310, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x53d154` | **INT2FLOAT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000314, 4)` | P-code operation |
| 27 | `0x53d154` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x53d158` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 29 | `0x53d158` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x53d15e` | **CBRANCH** | `` | `(ram, 0x53d166, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x53d160` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000054, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x53d166` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x53d166` | **MULTIEQUAL** | `(unique, 0x10000048, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x53d166` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x53d168` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 36 | `0x53d168` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x53d168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x53d16b` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 39 | `0x53d16b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x53d16b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x53d16e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x53d16e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x53d170` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 44 | `0x53d170` | **CBRANCH** | `` | `(ram, 0x53d175, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x53d172` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 46 | `0x53d172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x53d172` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53d172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x53d175` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 50 | `0x53d175` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x53d175` | **CAST** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x53d17b` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(unique, 0x1000032c, 4)` | P-code operation |
| 53 | `0x53d17b` | **CAST** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x53d17f` | **CBRANCH** | `` | `(ram, 0x53d187, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x53d181` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000070, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x53d187` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 57 | `0x53d187` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x53d187` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x53d187` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 60 | `0x53d187` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x53d18d` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 62 | `0x53d18d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x53d18d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x53d190` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 65 | `0x53d190` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x53d190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x53d193` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 68 | `0x53d193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x53d193` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53d193` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x53d199` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 72 | `0x53d199` | **CBRANCH** | `` | `(ram, 0x53d19e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x53d19b` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 74 | `0x53d19b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x53d19b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53d19b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x53d19e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000344, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 78 | `0x53d19e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x53d19e` | **CAST** | `(unique, 0x10000344, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x53d1a4` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000348, 4)` | P-code operation |
| 81 | `0x53d1a4` | **CAST** | `(unique, 0x10000348, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x53d1a8` | **CBRANCH** | `` | `(ram, 0x53d1b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x53d1aa` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000008c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x53d1b0` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 85 | `0x53d1b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x53d1b0` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x53d1b0` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 88 | `0x53d1b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x53d1b6` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 90 | `0x53d1b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x53d1b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x53d1b9` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 93 | `0x53d1b9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x53d1b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x53d1bc` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 96 | `0x53d1bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x53d1bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53d1bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x53d1c2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 100 | `0x53d1c2` | **CBRANCH** | `` | `(ram, 0x53d1c7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x53d1c4` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 102 | `0x53d1c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 103 | `0x53d1c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53d1c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x53d1c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000360, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 106 | `0x53d1c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x53d1c7` | **CAST** | `(unique, 0x10000360, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x53d1cd` | **INT2FLOAT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000364, 4)` | P-code operation |
| 109 | `0x53d1cd` | **CAST** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x53d1d1` | **CBRANCH** | `` | `(ram, 0x53d1d9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x53d1d3` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x100000a8, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x53d1d9` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 113 | `0x53d1d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x53d1d9` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x53d1d9` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 116 | `0x53d1d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x53d1df` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 118 | `0x53d1df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 119 | `0x53d1df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53d1df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x53d1ea` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 122 | `0x53d1ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x53d1ea` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 124 | `0x53d1ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x53d1f2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 126 | `0x53d1f2` | **CBRANCH** | `` | `(ram, 0x53d207, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x53d1f4` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 128 | `0x53d1f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x53d1f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53d1f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x53d1fe` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x53d1fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 133 | `0x53d1fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53d1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x53d206` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x53d206` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x53d207` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 138 | `0x53d20c` | **CBRANCH** | `` | `(ram, 0x53d216, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x53d20e` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 140 | `0x53d20e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x53d20e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x53d20e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 143 | `0x53d20e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53d20e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x53d211` | **BRANCH** | `` | `(ram, 0x53d46a, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x53d216` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 147 | `0x53d216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x53d216` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x53d219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x53d21b` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 151 | `0x53d21b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 152 | `0x53d21b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x53d21b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x53d224` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 155 | `0x53d224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 156 | `0x53d224` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x53d224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x53d227` | **CBRANCH** | `` | `(ram, 0x53d230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x53d229` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 160 | `0x53d229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 161 | `0x53d229` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53d229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x53d230` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 164 | `0x53d230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x53d230` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x53d230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x53d233` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 168 | `0x53d233` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x53d233` | **INT2FLOAT** | `(unique, 0x10000120, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 170 | `0x53d233` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x53d236` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 172 | `0x53d239` | **CBRANCH** | `` | `(ram, 0x53d241, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x53d23b` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000120, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x53d241` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000120, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x53d241` | **FLOAT_DIV** | `(unique, 0x100000c8, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c4, 4)` | Floating-point division |
| | | | | | |
| 176 | `0x53d247` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x53d24e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x53d24e` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x53d250` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 180 | `0x53d250` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x53d254` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 182 | `0x53d254` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x53d254` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 184 | `0x53d254` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x53d25a` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 186 | `0x53d25a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 187 | `0x53d25a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53d25a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x53d262` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 190 | `0x53d262` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x53d262` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 192 | `0x53d262` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x53d268` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 194 | `0x53d268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 195 | `0x53d268` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x53d268` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x53d26e` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 198 | `0x53d26e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x53d26e` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 200 | `0x53d26e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x53d274` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 202 | `0x53d274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 203 | `0x53d274` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x53d274` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x53d27a` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 206 | `0x53d27a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x53d27a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x53d27a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x53d27d` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 210 | `0x53d27d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x53d283` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x53d283` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x53d283` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x53d283` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x53d283` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x53d286` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x53d28b` | **BRANCH** | `` | `(ram, 0x53d290, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x53d290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x53d290` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x53d290` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x53d290` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x53d290` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x53d293` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 224 | `0x53d293` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x53d295` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x53d298` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 227 | `0x53d298` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x53d299` | **CBRANCH** | `` | `(ram, 0x53d290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x53d29d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 230 | `0x53d29d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x53d2a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 232 | `0x53d2a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x53d2a4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x53d2a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x53d2aa` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x53d2ad` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x53d2b0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 238 | `0x53d2b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x53d2b1` | **CBRANCH** | `` | `(ram, 0x53d283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x53d2b5` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 241 | `0x53d2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x53d2b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x53d2b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x53d2b8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x53d2c0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 246 | `0x53d2c0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 247 | `0x53d2c0` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 248 | `0x53d2c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 249 | `0x53d2c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x53d2c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x53d2c0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x53d2c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x53d2c6` | **CBRANCH** | `` | `(ram, 0x53d3d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x53d2d3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 255 | `0x53d2d3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 256 | `0x53d2d3` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 257 | `0x53d2d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 258 | `0x53d2d3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x53d2da` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 260 | `0x53d2da` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 261 | `0x53d2da` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 262 | `0x53d2da` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 263 | `0x53d2da` | **INT2FLOAT** | `(unique, 0x10000220, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 264 | `0x53d2da` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x53d2e1` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 266 | `0x53d2e3` | **CBRANCH** | `` | `(ram, 0x53d2eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x53d2e5` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000220, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x53d2eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer addition |
| 269 | `0x53d2eb` | **MULTIEQUAL** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x53d2ee` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 271 | `0x53d2f1` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 272 | `0x53d2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 273 | `0x53d2f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x53d2f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 275 | `0x53d2fa` | **INT2FLOAT** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 276 | `0x53d2fe` | **CBRANCH** | `` | `(ram, 0x53d306, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x53d300` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x1000021c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x53d306` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 279 | `0x53d306` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 280 | `0x53d306` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 281 | `0x53d306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 282 | `0x53d306` | **MULTIEQUAL** | `(unique, 0x10000210, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x53d306` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x53d30d` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000210, 4), (unique, 0x1000013c, 4)` | Floating-point addition |
| | | | | | |
| 285 | `0x53d30f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 286 | `0x53d311` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 287 | `0x53d311` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 288 | `0x53d311` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 289 | `0x53d311` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 290 | `0x53d311` | **INT2FLOAT** | `(unique, 0x1000020c, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 291 | `0x53d311` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x53d318` | **CBRANCH** | `` | `(ram, 0x53d320, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x53d31a` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x1000020c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x53d320` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 295 | `0x53d320` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 296 | `0x53d320` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 297 | `0x53d320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 298 | `0x53d320` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000204, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x53d320` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x53d327` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000144, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x53d329` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 302 | `0x53d32b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 303 | `0x53d32b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 304 | `0x53d32b` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 305 | `0x53d32b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 306 | `0x53d32b` | **INT2FLOAT** | `(unique, 0x100001fc, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 307 | `0x53d32b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x53d332` | **CBRANCH** | `` | `(ram, 0x53d33a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x53d334` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001fc, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x53d33a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 311 | `0x53d33a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 312 | `0x53d33a` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 313 | `0x53d33a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 314 | `0x53d33a` | **MULTIEQUAL** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100001f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x53d33a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x53d341` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000150, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x53d343` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 318 | `0x53d345` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 319 | `0x53d345` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 320 | `0x53d345` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 321 | `0x53d345` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 322 | `0x53d345` | **INT2FLOAT** | `(unique, 0x100001ec, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 323 | `0x53d345` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x53d34c` | **CBRANCH** | `` | `(ram, 0x53d354, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x53d34e` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001ec, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x53d354` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 327 | `0x53d354` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 328 | `0x53d354` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 329 | `0x53d354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 330 | `0x53d354` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x53d354` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x53d35b` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x100001e0, 4), (unique, 0x1000015c, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x53d35d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 334 | `0x53d35f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 335 | `0x53d35f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 336 | `0x53d35f` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 337 | `0x53d35f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 338 | `0x53d35f` | **INT2FLOAT** | `(unique, 0x100001dc, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 339 | `0x53d35f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x53d366` | **CBRANCH** | `` | `(ram, 0x53d36e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x53d368` | **FLOAT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001dc, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x53d36e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 343 | `0x53d36e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 344 | `0x53d36e` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 345 | `0x53d36e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 346 | `0x53d36e` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x53d36e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x53d375` | **FLOAT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x100001d0, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x53d377` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 350 | `0x53d379` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 351 | `0x53d379` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 352 | `0x53d379` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 353 | `0x53d379` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 354 | `0x53d379` | **INT2FLOAT** | `(unique, 0x100001cc, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 355 | `0x53d379` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x53d380` | **CBRANCH** | `` | `(ram, 0x53d388, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x53d382` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001cc, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 358 | `0x53d388` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 359 | `0x53d388` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| 360 | `0x53d388` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 361 | `0x53d388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 362 | `0x53d388` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x53d388` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x53d38f` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x100001c0, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x53d391` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 366 | `0x53d397` | **INT2FLOAT** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 367 | `0x53d39b` | **CBRANCH** | `` | `(ram, 0x53d3a3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x53d39d` | **FLOAT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001bc, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x53d3a3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 370 | `0x53d3a3` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x53d3a5` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001b0, 4), (unique, 0x10000180, 4)` | Floating-point addition |
| | | | | | |
| 372 | `0x53d3ab` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x1000018c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x53d3b1` | **INT2FLOAT** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 374 | `0x53d3b5` | **CBRANCH** | `` | `(ram, 0x53d3bd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x53d3b7` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000230, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 376 | `0x53d3bd` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x53d3c7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000022c, 4), (unique, 0x10000194, 4)` | Floating-point less-than |
| | | | | | |
| 378 | `0x53d3ca` | **CBRANCH** | `` | `(ram, 0x53d3d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x53d3ca` | **COPY** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x53d3ce` | **COPY** | `(unique, 0x100002fc, 4)` | `(unique, 0x1000022c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x53d3d2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 382 | `0x53d3d2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 383 | `0x53d3d2` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 384 | `0x53d3d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 385 | `0x53d3d2` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x53d3d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x53d3d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x53d3d6` | **BRANCH** | `` | `(ram, 0x53d3dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 389 | `0x53d3d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 390 | `0x53d3d8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 391 | `0x53d3d8` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 392 | `0x53d3d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x53d3d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x53d3d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x53d3dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 396 | `0x53d3dc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x53d3df` | **CBRANCH** | `` | `(ram, 0x53d3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x53d3e1` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 399 | `0x53d3e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x53d3e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x53d3e4` | **BRANCH** | `` | `(ram, 0x53d40a, 1)` | Unconditional jump to target address |
| | | | | | |
| 402 | `0x53d3e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x53d3e8` | **CBRANCH** | `` | `(ram, 0x53d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x53d3ea` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 405 | `0x53d3ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x53d3ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x53d3ed` | **BRANCH** | `` | `(ram, 0x53d40a, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x53d3ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 409 | `0x53d3ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x53d3f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 411 | `0x53d3fa` | **INT2FLOAT** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 412 | `0x53d3fe` | **CBRANCH** | `` | `(ram, 0x53d406, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x53d400` | **FLOAT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000264, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x53d406` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 415 | `0x53d406` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 416 | `0x53d406` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 417 | `0x53d406` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 418 | `0x53d406` | **FLOAT_DIV** | `(unique, 0x10000254, 4)` | `(unique, 0xa900, 4), (unique, 0x10000258, 4)` | Floating-point division |
| 419 | `0x53d406` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x10000264, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x53d406` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x53d40a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 422 | `0x53d40a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 423 | `0x53d40a` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 424 | `0x53d40a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 425 | `0x53d40a` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x53d40a` | **FLOAT_DIV** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (unique, 0xa900, 4)` | Floating-point division |
| 427 | `0x53d40a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x53d40a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x53d416` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000244, 4), (const, 0x3f2aaa3b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 430 | `0x53d419` | **CBRANCH** | `` | `(ram, 0x53d425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x53d41b` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 432 | `0x53d41b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x53d41b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x53d41e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 435 | `0x53d41e` | **CBRANCH** | `` | `(ram, 0x53d425, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x53d420` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 437 | `0x53d420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 438 | `0x53d420` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x53d420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x53d423` | **BRANCH** | `` | `(ram, 0x53d441, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x53d42d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3eaaaa3b, 4), (unique, 0x10000244, 4)` | Floating-point less-than |
| | | | | | |
| 442 | `0x53d430` | **CBRANCH** | `` | `(ram, 0x53d441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x53d432` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 444 | `0x53d432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x53d432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x53d43c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 447 | `0x53d43c` | **CBRANCH** | `` | `(ram, 0x53d441, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x53d43e` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 449 | `0x53d43e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 450 | `0x53d43e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x53d43e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x53d441` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 453 | `0x53d441` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 454 | `0x53d441` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 455 | `0x53d441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 456 | `0x53d441` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x53d441` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x53d445` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 459 | `0x53d445` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 460 | `0x53d445` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 461 | `0x53d445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 462 | `0x53d445` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x53d445` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x53d449` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 465 | `0x53d44b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 466 | `0x53d44b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 467 | `0x53d44b` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 468 | `0x53d44b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 469 | `0x53d44b` | **INT2FLOAT** | `(unique, 0x1000029c, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 470 | `0x53d44b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x53d44f` | **CBRANCH** | `` | `(ram, 0x53d457, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x53d451` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x1000029c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 473 | `0x53d457` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 474 | `0x53d457` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 475 | `0x53d457` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 476 | `0x53d457` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 477 | `0x53d457` | **MULTIEQUAL** | `(unique, 0x10000290, 4)` | `(unique, 0x1000029c, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x53d457` | **FLOAT_DIV** | `(unique, 0x10000294, 4)` | `(unique, 0xa900, 4), (unique, 0x10000290, 4)` | Floating-point division |
| 479 | `0x53d457` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x53d45b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 481 | `0x53d45f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 482 | `0x53d45f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 483 | `0x53d45f` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 484 | `0x53d45f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 485 | `0x53d45f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x53d45f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x53d463` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 488 | `0x53d463` | **CBRANCH** | `` | `(ram, 0x53d2c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x53d46a` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 490 | `0x53d46a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x53d46a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x53d46a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x53d46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x53d46f` | **CBRANCH** | `` | `(ram, 0x53d477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x53d471` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 496 | `0x53d471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x53d471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x53d474` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 499 | `0x53d474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 500 | `0x53d474` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x53d474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x53d477` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x53d47d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 504 | `0x53d47d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |