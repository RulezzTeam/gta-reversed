# P-code Listing: `FUN_0073fa20`

> **Function:** `FUN_0073fa20` | **Entry:** `0x73fa20` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0073ec40` | `0x73ec40` | — | [method.md](../FUN_0073ec40_0x73ec40/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_005591e0` | `0x5591e0` | — | [method.md](../FUN_005591e0_0x5591e0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00743d70` | `0x743d70` | — | [method.md](../FUN_00743d70_0x743d70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fa23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x73fa23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x73fa26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x73fa28` | **CBRANCH** | `` | `(ram, 0x73fa2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x73fa2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x73fa2d` | **CBRANCH** | `` | `(ram, 0x73fa36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x73fa2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x73fa2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x73fa34` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100000ae, 4)` | Signed integer less-than (<) |
| 9 | `0x73fa34` | **CBRANCH** | `` | `(ram, 0x73fa3c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73fa34` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x73fa36` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x73fa39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x73fa39` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 14 | `0x73fa39` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x73fa4e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73ec40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 16 | `0x73fa4e` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73fa4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x73fa53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x73fa55` | **CBRANCH** | `` | `(ram, 0x73fb01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x73fa5b` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 21 | `0x73fa5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x73fa5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x73fa61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x73fa63` | **CBRANCH** | `` | `(ram, 0x73fa75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x73fa70` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x91, 4)` | Direct function call |
| 26 | `0x73fa70` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73fa70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x73fa75` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x73fa75` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x73fa7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x73fa7c` | **CBRANCH** | `` | `(ram, 0x73fab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x73fa7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x73fa7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x73fa83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000b6, 4)` | Signed integer less-than (<) |
| 35 | `0x73fa83` | **CBRANCH** | `` | `(ram, 0x73fa89, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73fa83` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x73fa85` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 38 | `0x73fa86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 39 | `0x73fa86` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73fa86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73fa86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x73fa89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x73fa89` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x73fa89` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x73fa89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x73fa91` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000ba, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 47 | `0x73fa91` | **CBRANCH** | `` | `(ram, 0x73fab2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 48 | `0x73fa91` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x73fa95` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000be, 4)` | Signed integer less-than (<) |
| 50 | `0x73fa95` | **CBRANCH** | `` | `(ram, 0x73fab2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x73fa95` | **CAST** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x73fa97` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 53 | `0x73fa97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x73fa97` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 55 | `0x73fa97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x73fa97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x73fa9b` | **CBRANCH** | `` | `(ram, 0x73faaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x73fa9d` | **CALL** | `(unique, 0x100000c6, 10)` | `(ram, 0x5591e0, 8)` | Direct function call |
| 59 | `0x73fa9d` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73fa9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73fa9d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x73faa2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 63 | `0x73faa2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 64 | `0x73faad` | **CBRANCH** | `` | `(ram, 0x73fab2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x73faaf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x73faaf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x73faaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 68 | `0x73faaf` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73faaf` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x73faaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73faaf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x73faaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x73fab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x73fab2` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1), (ram, 0x969178, 1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x73fab2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x73fab2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x73fab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x73fab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 79 | `0x73fab7` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x73fab7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73fab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x73fabe` | **CBRANCH** | `` | `(ram, 0x73faf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x73fac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x73fac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x73fac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x73fac5` | **CBRANCH** | `` | `(ram, 0x73fb01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x73fac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x73facb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 89 | `0x73facb` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x73facb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73facb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x73facb` | **COPY** | `(unique, 0x100000aa, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x73fad9` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 94 | `0x73fad9` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73fad9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x73fae3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743d70, 8)` | Direct function call |
| 97 | `0x73fae3` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73fae3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x73fae8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000aa, 4)` | Integer addition |
| | | | | | |
| 100 | `0x73faea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 101 | `0x73faea` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73faea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73faea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x73faee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x73faf1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x73faf1` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 107 | `0x73faf1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x73faf9` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 109 | `0x73fafe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 110 | `0x73fafe` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73fafe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73fafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x73fb01` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x73fb01` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x73fb02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x73fb02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x73fb05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x73fb05` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 119 | `0x73fb05` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 120 | `0x73fb05` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 121 | `0x73fb05` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 122 | `0x73fb05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |