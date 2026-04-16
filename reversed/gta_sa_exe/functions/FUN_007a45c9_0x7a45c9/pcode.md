# P-code Listing: `FUN_007a45c9`

> **Function:** `FUN_007a45c9` | **Entry:** `0x7a45c9` | **Total ops:** 227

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
| uint * | uint | — |
| int * | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a45d8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x7a45d8` | **CAST** | `(unique, 0x10000132, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7a45d9` | **INT_LESSEQUAL** | `(unique, 0x1000012a, 1)` | `(register, 0x0, 4), (unique, 0x1000012b, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 3 | `0x7a45e4` | **CBRANCH** | `` | `(ram, 0x7a47d7, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a45e4` | **MULTIEQUAL** | `(unique, 0x1000012b, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x7a45f2` | **COPY** | `(unique, 0x100000c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7a45f6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x1000012b, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x7a45f9` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer addition |
| 8 | `0x7a45f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7a45fc` | **LOAD** | `(unique, 0x1000013a, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x7a45fc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7a45fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7a4600` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x7a4600` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 14 | `0x7a4600` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7a4604` | **LOAD** | `(unique, 0x10000142, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x7a4604` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7a4606` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7a460c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7a460e` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a4614` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7a4614` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7a4618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7a4618` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7a461c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7a461e` | **COPY** | `(unique, 0x100000c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7a4622` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x7a4628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x7a462b` | **CBRANCH** | `` | `(ram, 0x7a4646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7a462d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x7a462f` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7a4635` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x7a463b` | **CBRANCH** | `` | `(ram, 0x7a4646, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7a463d` | **LOAD** | `(unique, 0x10000146, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 34 | `0x7a463d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7a463f` | **LOAD** | `(unique, 0x1000014a, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x7a463f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7a4644` | **BRANCH** | `` | `(ram, 0x7a465f, 1)` | Unconditional jump to target address |
| 38 | `0x7a4644` | **COPY** | `(unique, 0x100000c9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7a4646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7a4649` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7a464f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x7a4651` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x7a4656` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7a4659` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7a465f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7a465f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7a465f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7a465f` | **MULTIEQUAL** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7a465f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7a4662` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x7a4667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7a466c` | **CBRANCH** | `` | `(ram, 0x7a4682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7a466e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7a4674` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 55 | `0x7a4674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x7a4674` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (register, 0x1...` | Indirect (virtual/computed) function call |
| 57 | `0x7a4674` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7a467a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7a467c` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7a4682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x7a4684` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x7a4689` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7a468e` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7a4694` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe0000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7a4699` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7a469f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x7a46a4` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7a46aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x7a46af` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7a46b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x7a46ba` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7a46c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7a46c5` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7a46cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x7a46cd` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7a46d3` | **COPY** | `(unique, 0x100000bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7a46d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7a46d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x7a46d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7a46db` | **CBRANCH** | `` | `(ram, 0x7a4740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7a46dd` | **LOAD** | `(unique, 0x10000152, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7a46dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7a46dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7a46e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7a46e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7a46e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7a46e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7a46ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7a46ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7a46ec` | **MULTIEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000ba, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7a46ec` | **MULTIEQUAL** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000c2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x7a46ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7a46f1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x7a46f1` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 95 | `0x7a46f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 96 | `0x7a46f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7a46f4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 98 | `0x7a46f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7a46f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 100 | `0x7a46f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7a46f8` | **CBRANCH** | `` | `(ram, 0x7a4701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7a46fa` | **COPY** | `(unique, 0x100000c3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7a4701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7a4701` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x7a4701` | **MULTIEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c4, 1), (unique, 0x100000c3, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7a4701` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7a4705` | **CBRANCH** | `` | `(ram, 0x7a4737, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7a4707` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7a4707` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7a4707` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7a470d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7a470d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7a4713` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7a4713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7a4713` | **MULTIEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000be, 1), (unique, 0x100000bb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x7a4716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x7a4718` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x7a4718` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 119 | `0x7a4718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 120 | `0x7a4718` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7a471b` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 122 | `0x7a471b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7a471b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 124 | `0x7a471b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7a471e` | **CBRANCH** | `` | `(ram, 0x7a4724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7a4720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7a4722` | **CBRANCH** | `` | `(ram, 0x7a472b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7a4724` | **COPY** | `(unique, 0x100000bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7a472b` | **MULTIEQUAL** | `(unique, 0x100000bb, 1)` | `(unique, 0x100000bd, 1), (unique, 0x100000bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7a472b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x7a472f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x7a472f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x7a4732` | **CBRANCH** | `` | `(ram, 0x7a4713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7a4737` | **MULTIEQUAL** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000be, 1), (unique, 0x100000bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7a4737` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7a473b` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer subtraction |
| 137 | `0x7a473b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x7a473e` | **CBRANCH** | `` | `(ram, 0x7a46ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7a4740` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x7a4740` | **MULTIEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000ba, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7a4740` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000c2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x7a4744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7a4744` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x7a4744` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7a4748` | **CBRANCH** | `` | `(ram, 0x7a4790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7a474a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7a474a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x7a474a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7a474a` | **MULTIEQUAL** | `(unique, 0x100000b8, 1)` | `(unique, 0x100000b9, 1), (unique, 0x100000b4, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7a474a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7a474e` | **CBRANCH** | `` | `(ram, 0x7a4785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x7a4750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7a4750` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7a4753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7a4753` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x7a4759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7a4759` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7a475c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000016a, 4), (const, 0x4, 4)` | Integer multiplication |
| 159 | `0x7a475c` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 160 | `0x7a475c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 161 | `0x7a475c` | **CAST** | `(unique, 0x1000016a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 162 | `0x7a475c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7a475f` | **LOAD** | `(unique, 0x10000172, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7a475f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7a475f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7a4765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 167 | `0x7a4765` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7a4765` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7a4765` | **MULTIEQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000b8, 1), (unique, 0x100000b5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x7a4767` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x7a4767` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 172 | `0x7a4767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 173 | `0x7a4767` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7a476a` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 175 | `0x7a476a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7a476a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 177 | `0x7a476a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7a476d` | **CBRANCH** | `` | `(ram, 0x7a4773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7a476f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 180 | `0x7a476f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x7a4771` | **CBRANCH** | `` | `(ram, 0x7a477a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7a4773` | **COPY** | `(unique, 0x100000b6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7a477a` | **MULTIEQUAL** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b7, 1), (unique, 0x100000b6, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7a477a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x7a477d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer subtraction |
| 186 | `0x7a477d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x7a4780` | **CBRANCH** | `` | `(ram, 0x7a4765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7a4785` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x7a4785` | **MULTIEQUAL** | `(unique, 0x100000b4, 1)` | `(unique, 0x100000b8, 1), (unique, 0x100000b5, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7a4785` | **CAST** | `(unique, 0x1000017e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 191 | `0x7a4785` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7a478b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x7a478b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 194 | `0x7a478b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x7a478e` | **CBRANCH** | `` | `(ram, 0x7a474a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7a4790` | **MULTIEQUAL** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000b9, 1), (unique, 0x100000b4, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7a4790` | **BOOL_NEGATE** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 198 | `0x7a4794` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7a4796` | **BOOL_NEGATE** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 200 | `0x7a479a` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7a479c` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7a479c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7a479c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7a479f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 205 | `0x7a47a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x7a47a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x7a47a4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 208 | `0x7a47a4` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 209 | `0x7a47a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 210 | `0x7a47a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7a47a7` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 212 | `0x7a47a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7a47a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 214 | `0x7a47a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7a47ab` | **CBRANCH** | `` | `(ram, 0x7a47c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7a47b1` | **CBRANCH** | `` | `(ram, 0x7a47bc, 1), (unique, 0x100000c6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7a47b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 218 | `0x7a47b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x7a47ba` | **BRANCH** | `` | `(ram, 0x7a47c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x7a47bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 221 | `0x7a47bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x7a47c3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000012b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 223 | `0x7a47c6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x7a47c6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000012b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x7a47d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x7a47db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |