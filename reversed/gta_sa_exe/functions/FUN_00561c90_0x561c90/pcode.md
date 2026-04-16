# P-code Listing: `FUN_00561c90`

> **Function:** `FUN_00561c90` | **Entry:** `0x561c90` | **Total ops:** 254

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561c99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x561c9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x561c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x561c9f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cdee8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x561c9f` | **CBRANCH** | `` | `(ram, 0x561ca3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x561ca1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0x8cdee8, 4)` | Store value to memory address |
| 6 | `0x561ca1` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x561ca1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x561ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x561ca3` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x561ca3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x561cab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x11f8, 4)` | Signed integer less-than (<) |
| 12 | `0x561cab` | **CBRANCH** | `` | `(ram, 0x561ce7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x561cb2` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x561cb8` | **INT2FLOAT** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 15 | `0x561cc5` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x83, 4), (unique, 0x10000043...` | Direct function call |
| 16 | `0x561cc5` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x561cc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x561ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 19 | `0x561ccd` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x561ccd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x561ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x561cd4` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (const, 0x1a, 4)` | Integer addition |
| 23 | `0x561cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 24 | `0x561cd4` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x561cd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x561cd4` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x561cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x561cd8` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (const, 0x19, 4)` | Integer addition |
| 29 | `0x561cd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 30 | `0x561cd8` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x561cd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x561cd8` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x561cd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x561cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001af, 4), (const, 0x1e, 2)` | Store value to memory address |
| 35 | `0x561cdc` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x561cdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x561cdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x561cdc` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x561ce2` | **BRANCH** | `` | `(ram, 0x561e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x561cec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Signed integer less-than (<) |
| 41 | `0x561cec` | **CBRANCH** | `` | `(ram, 0x561d28, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x561cf3` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x561cf9` | **INT2FLOAT** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 44 | `0x561d06` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x83, 4), (unique, 0x1000005b...` | Direct function call |
| 45 | `0x561d06` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x561d06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x561d0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 48 | `0x561d0e` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x561d0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x561d0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x561d15` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x1a, 4)` | Integer addition |
| 52 | `0x561d15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 53 | `0x561d15` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x561d15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x561d15` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x561d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x561d19` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x19, 4)` | Integer addition |
| 58 | `0x561d19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 59 | `0x561d19` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x561d19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x561d19` | **CAST** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x561d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x561d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019b, 4), (const, 0x18, 2)` | Store value to memory address |
| 64 | `0x561d1d` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x561d1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x561d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x561d1d` | **CAST** | `(unique, 0x1000019b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x561d23` | **BRANCH** | `` | `(ram, 0x561e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x561d2d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x4b0, 4)` | Signed integer less-than (<) |
| 70 | `0x561d2d` | **CBRANCH** | `` | `(ram, 0x561d69, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x561d34` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 72 | `0x561d3a` | **INT2FLOAT** | `(unique, 0x10000073, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 73 | `0x561d47` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x83, 4), (unique, 0x10000073...` | Direct function call |
| 74 | `0x561d47` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x561d47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x561d4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 77 | `0x561d4f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x561d4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x561d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x561d56` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x1a, 4)` | Integer addition |
| 81 | `0x561d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 82 | `0x561d56` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x561d56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x561d56` | **CAST** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x561d56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x561d5a` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0x19, 4)` | Integer addition |
| 87 | `0x561d5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 88 | `0x561d5a` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x561d5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x561d5a` | **CAST** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 91 | `0x561d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x561d5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000187, 4), (const, 0x12, 2)` | Store value to memory address |
| 93 | `0x561d5e` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x561d5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x561d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x561d5e` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x561d64` | **BRANCH** | `` | `(ram, 0x561e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x561d6e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x226, 4)` | Signed integer less-than (<) |
| 99 | `0x561d6e` | **CBRANCH** | `` | `(ram, 0x561daa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x561d75` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 101 | `0x561d7b` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 102 | `0x561d88` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x83, 4), (unique, 0x1000008b...` | Direct function call |
| 103 | `0x561d88` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x561d88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x561d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 106 | `0x561d90` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x561d90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x561d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x561d97` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0x1a, 4)` | Integer addition |
| 110 | `0x561d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 111 | `0x561d97` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x561d97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x561d97` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 114 | `0x561d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x561d9b` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x19, 4)` | Integer addition |
| 116 | `0x561d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 117 | `0x561d9b` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x561d9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x561d9b` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 120 | `0x561d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x561d9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000173, 4), (const, 0xc, 2)` | Store value to memory address |
| 122 | `0x561d9f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x561d9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x561d9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x561d9f` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x561da5` | **BRANCH** | `` | `(ram, 0x561e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x561daf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Signed integer less-than (<) |
| 128 | `0x561daf` | **CBRANCH** | `` | `(ram, 0x561de5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x561db8` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x2, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 130 | `0x561dbe` | **INT2FLOAT** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 131 | `0x561dcb` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x83, 4), (unique, 0x100000a3...` | Direct function call |
| 132 | `0x561dcb` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x561dcb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x561dd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 135 | `0x561dd3` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x561dd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x561dd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x561dd6` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (const, 0x1a, 4)` | Integer addition |
| 139 | `0x561dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 140 | `0x561dd6` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x561dd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x561dd6` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x561dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x561dd9` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (const, 0x19, 4)` | Integer addition |
| 145 | `0x561dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 146 | `0x561dd9` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x561dd9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x561dd9` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x561dd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x561ddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4), (const, 0x0, 2)` | Store value to memory address |
| 151 | `0x561ddd` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x561ddd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x561ddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x561ddd` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x561de3` | **BRANCH** | `` | `(ram, 0x561e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x561de8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 157 | `0x561de8` | **CBRANCH** | `` | `(ram, 0x561e1d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x561df1` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 159 | `0x561df7` | **INT2FLOAT** | `(unique, 0x100000bb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 160 | `0x561e04` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x83, 4), (unique, 0x100000bb...` | Direct function call |
| 161 | `0x561e04` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x561e04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x561e0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 164 | `0x561e0c` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x561e0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x561e0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x561e0f` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (const, 0x1a, 4)` | Integer addition |
| 168 | `0x561e0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 169 | `0x561e0f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x561e0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x561e0f` | **CAST** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 172 | `0x561e0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x561e12` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0x19, 4)` | Integer addition |
| 174 | `0x561e12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 175 | `0x561e12` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x561e12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x561e12` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 178 | `0x561e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x561e15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014b, 4), (const, 0x0, 2)` | Store value to memory address |
| 180 | `0x561e15` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x561e15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x561e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x561e15` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x561e1b` | **BRANCH** | `` | `(ram, 0x561e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x561e1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x561e20` | **CBRANCH** | `` | `(ram, 0x561e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x561e2c` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x84, 4), (const, 0x3f800000, 4)` | Direct function call |
| 188 | `0x561e2c` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x561e2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x561e34` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x561e34` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x561e36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x561e36` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x561e36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x561e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x561e39` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (const, 0x1a, 4)` | Integer addition |
| 197 | `0x561e39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x561e39` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x561e39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x561e39` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 201 | `0x561e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x561e3c` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012f, 4), (const, 0x19, 4)` | Integer addition |
| 203 | `0x561e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x561e3c` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x561e3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x561e3c` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 207 | `0x561e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x561e3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000137, 4), (const, 0x0, 2)` | Store value to memory address |
| 209 | `0x561e3f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x561e3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x561e3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x561e3f` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x561e43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x561e43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 215 | `0x561e43` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x561e43` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x561e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x561e47` | **CBRANCH** | `` | `(ram, 0x561e51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x561e4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 220 | `0x561e4e` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x561e4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x561e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x561e51` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001b3, 4), (const, 0x1e, 4)` | Integer addition |
| 224 | `0x561e51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x561e51` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 226 | `0x561e51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x561e51` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x561e51` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x561e51` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 230 | `0x561e51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x561e55` | **CBRANCH** | `` | `(ram, 0x561e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x561e57` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (const, 0x1a, 4)` | Integer addition |
| 233 | `0x561e57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x561e57` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x561e57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x561e57` | **CAST** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 237 | `0x561e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x561e5b` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (const, 0x19, 4)` | Integer addition |
| 239 | `0x561e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x561e5b` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x561e5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x561e5b` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 243 | `0x561e5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x561e5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cb, 4), (const, 0x0, 2)` | Store value to memory address |
| 245 | `0x561e5f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x561e5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x561e5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x561e5f` | **CAST** | `(unique, 0x100001cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x561e65` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x561e65` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x561e68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 252 | `0x561e68` | **COPY** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4)` | Direct copy/assignment of a value |
| 253 | `0x561e68` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |