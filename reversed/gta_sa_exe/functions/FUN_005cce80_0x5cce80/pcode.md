# P-code Listing: `FUN_005cce80`

> **Function:** `FUN_005cce80` | **Entry:** `0x5cce80` | **Total ops:** 112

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cce80` | **COPY** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5cce88` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 2 | `0x5cce88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5cce88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5cce8e` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 5 | `0x5cce8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5cce8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5cce91` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 8 | `0x5cce91` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5cce91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5cce97` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x5cce97` | **CBRANCH** | `` | `(ram, 0x5cceef, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5cce99` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x5cce99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5cce99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5cce9c` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 16 | `0x5cce9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5cce9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5ccea2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5cceaa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 20 | `0x5cceaa` | **CBRANCH** | `` | `(ram, 0x5ccee8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5cceac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5cceb0` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 23 | `0x5cceb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5cceb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5cceb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5cceb0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5cceb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5cceb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 29 | `0x5cceb7` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x5ccebe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x5ccebe` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x5ccebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x5ccebe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5ccec2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x5ccec2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5ccecc` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x5ccecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5ccecc` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000073, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 39 | `0x5ccecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5cced3` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000073, 4), (const, 0x24, 4)` | Integer addition |
| 41 | `0x5cced3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5cced3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5cced9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5cceda` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5ccedd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5ccee6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 47 | `0x5ccee6` | **CBRANCH** | `` | `(ram, 0x5cceb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5ccee8` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 49 | `0x5ccee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x5ccee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5cceef` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x10000073, 4), (const, 0x114, 4)` | Integer addition |
| 52 | `0x5cceef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5cceef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5ccef5` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x5ccef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5ccef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5ccef8` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x5ccef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5ccef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5ccefb` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x5cceff` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 62 | `0x5cceff` | **CBRANCH** | `` | `(ram, 0x5ccf03, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5cceff` | **COPY** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5ccf01` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5ccf03` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5ccf07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x5ccf0e` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x1c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 68 | `0x5ccf12` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 69 | `0x5ccf12` | **CBRANCH** | `` | `(ram, 0x5ccf16, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5ccf12` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5ccf14` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5ccf16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x5ccf1a` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000073, 4), (const, 0x1a4, 4)` | Integer addition |
| 74 | `0x5ccf1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x5ccf1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5ccf21` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x5ccf21` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x14, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 78 | `0x5ccf24` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 79 | `0x5ccf24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5ccf24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5ccf29` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 82 | `0x5ccf2e` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x5ccf2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5ccf2e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000073, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 85 | `0x5ccf2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5ccf31` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 87 | `0x5ccf31` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Integer addition |
| 88 | `0x5ccf31` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 89 | `0x5ccf34` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x5ccf34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5ccf34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5ccf37` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 93 | `0x5ccf37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5ccf37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5ccf3a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 96 | `0x5ccf3f` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x5ccf41` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x5ccf41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 99 | `0x5ccf41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5ccf44` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 101 | `0x5ccf44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 102 | `0x5ccf44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5ccf47` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x10000073, 4), (const, 0x114, 4)` | Integer addition |
| 104 | `0x5ccf47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x5ccf47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5ccf55` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 107 | `0x5ccf55` | **CBRANCH** | `` | `(ram, 0x5ccf5d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5ccf5b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 109 | `0x5ccf5b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x5ccf5b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x5ccf5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |