_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00426350`

> **Function:** `FUN_00426350` | **Entry:** `0x426350` | **Total ops:** 758

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00421a50` | `0x421a50` | — | [method.md](../FUN_00421a50_0x421a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426367` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(stack, 0x8, 4), (const, 0x3ba, 4)` | Integer addition |
| 1 | `0x426367` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x426367` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 3 | `0x426367` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x42636e` | **CBRANCH** | `` | `(ram, 0x426384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x426374` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x42637c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x42637e` | **CBRANCH** | `` | `(ram, 0x42695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x426384` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(stack, 0x8, 4), (const, 0x3ba, 4)` | Integer addition |
| 9 | `0x426384` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x426384` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x42638a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x42638c` | **CBRANCH** | `` | `(ram, 0x42639a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x42638e` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(stack, 0x8, 4), (const, 0x41c, 4)` | Integer addition |
| 14 | `0x42638e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x42638e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 16 | `0x42638e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x426394` | **CBRANCH** | `` | `(ram, 0x42695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x42639a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x35, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x42639c` | **CBRANCH** | `` | `(ram, 0x4263c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x42639e` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(stack, 0x8, 4), (const, 0x41c, 4)` | Integer addition |
| 21 | `0x42639e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x42639e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 23 | `0x42639e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4263a4` | **CBRANCH** | `` | `(ram, 0x42695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4263aa` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 26 | `0x4263aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4263aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4263ad` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x4263b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4263b3` | **CBRANCH** | `` | `(ram, 0x4263c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4263b5` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(stack, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 32 | `0x4263b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4263b5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 34 | `0x4263b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x4263b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4263bc` | **CBRANCH** | `` | `(ram, 0x42695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4263c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4263c4` | **CBRANCH** | `` | `(ram, 0x4263ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4263c6` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 40 | `0x4263c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4263c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4263c9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 43 | `0x4263cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x4263cf` | **CBRANCH** | `` | `(ram, 0x4263ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4263d1` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 46 | `0x4263d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x4263d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4263d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x4263d7` | **INT_AND** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x4263da` | **CBRANCH** | `` | `(ram, 0x4263ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4263dc` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 52 | `0x4263dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x4263dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4263e2` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(stack, 0x8, 4), (const, 0x41c, 4)` | Integer addition |
| 55 | `0x4263e2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x4263e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4263e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4263e8` | **CBRANCH** | `` | `(ram, 0x42695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4263ee` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 60 | `0x4263ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x4263ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4263f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4263f6` | **CBRANCH** | `` | `(ram, 0x42640c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4263f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x4263fa` | **CBRANCH** | `` | `(ram, 0x42640c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4263fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x4263fe` | **CBRANCH** | `` | `(ram, 0x42640c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x426400` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x426402` | **CBRANCH** | `` | `(ram, 0x42640c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x426404` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x426406` | **CBRANCH** | `` | `(ram, 0x42640c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x426408` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x42640a` | **CBRANCH** | `` | `(ram, 0x426418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x42640c` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 75 | `0x42640c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x42640c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 77 | `0x42640c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x426412` | **CBRANCH** | `` | `(ram, 0x42695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x426418` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x426418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x426418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x42641b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x42641e` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 84 | `0x42641e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x426421` | **CBRANCH** | `` | `(ram, 0x426426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x426423` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x426423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x426426` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x426426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x426426` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x426426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x426429` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x42642b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x42642e` | **CBRANCH** | `` | `(ram, 0x426433, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x426430` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x426430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x426433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x426433` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x426435` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x426437` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 101 | `0x426437` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x426439` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 103 | `0x426440` | **CBRANCH** | `` | `(ram, 0x426445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x426442` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 105 | `0x426445` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x426445` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x426447` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x42644a` | **CBRANCH** | `` | `(ram, 0x42644f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x42644c` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x42644c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x42644f` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 112 | `0x42644f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x42644f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x42644f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x426452` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x426452` | **FLOAT_SUB** | `(unique, 0x1000008b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x426452` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x426459` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x426459` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 120 | `0x426459` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x426460` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x426460` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 123 | `0x426460` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x426463` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x100000b7, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x426465` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000097, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 126 | `0x426470` | **CBRANCH** | `` | `(ram, 0x426959, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x42647a` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 128 | `0x42647a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x42647a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x42647a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x42647e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x42647e` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000008b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 133 | `0x42647e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x426485` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 135 | `0x426485` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x426487` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000cf, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x426495` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 138 | `0x426498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 139 | `0x426498` | **PTRSUB** | `(unique, 0x100004c4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x426498` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x42649f` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x42649f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x42649f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4264a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x4264a8` | **CBRANCH** | `` | `(ram, 0x4264b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4264aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4264aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x4264ad` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x4264b3` | **BRANCH** | `` | `(ram, 0x4264be, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x4264b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4264b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x4264b8` | **FLOAT_SUB** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x4264be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 154 | `0x4264be` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x4264c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x4264c4` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x4264cb` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4264db` | **CALL** | `(unique, 0x1000067e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 159 | `0x4264db` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000008b, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4264db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000123, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4264db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000103, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4264db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4264db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4264e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x4264e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x4264e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x4264e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4264e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x4264ec` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 170 | `0x4264ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4264ec` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 172 | `0x4264ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4264f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 174 | `0x4264f4` | **PTRSUB** | `(unique, 0x100004c8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x4264f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4264ff` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x4264ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x4264ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x426505` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x426509` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x426509` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x42650d` | **FLOAT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x426513` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x426517` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 185 | `0x426517` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x426519` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x426519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x426519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x42651e` | **FLOAT_SUB** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x426524` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x42652c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x426538` | **CALL** | `(unique, 0x1000068e, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 193 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000013f, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x426538` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x426538` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x42653d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 205 | `0x426545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x426545` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x42654c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x42654c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x426555` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 210 | `0x426555` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x426555` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x426555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x426561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 214 | `0x426561` | **PTRSUB** | `(unique, 0x100004cc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x426561` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004cc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x42656d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 217 | `0x426570` | **INT_ADD** | `(unique, 0x10000696, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 218 | `0x426570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x426570` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x426573` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x426578` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x426578` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x42657b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x42657f` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 225 | `0x426585` | **CBRANCH** | `` | `(ram, 0x426592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x426587` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x426587` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x42658a` | **FLOAT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x426590` | **BRANCH** | `` | `(ram, 0x42659a, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x426592` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x426594` | **FLOAT_SUB** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 232 | `0x42659a` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 233 | `0x42659a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x42659a` | **MULTIEQUAL** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x42659a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4265a7` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x4265ab` | **CALL** | `(unique, 0x1000069e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 238 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001b3, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000193, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4265ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4265ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4265b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 250 | `0x4265b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x4265b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x4265b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4265b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x4265bc` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 255 | `0x4265bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4265bc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 257 | `0x4265bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4265c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 259 | `0x4265c7` | **PTRSUB** | `(unique, 0x100004d0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x4265c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x4265d5` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 262 | `0x4265d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x4265d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x4265db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x4265df` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 266 | `0x4265df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x4265df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4265e3` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 269 | `0x4265e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x4265ed` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 271 | `0x4265ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x4265ed` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 273 | `0x4265ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4265f0` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 275 | `0x4265f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x4265f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4265f5` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 278 | `0x4265fb` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x426603` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x42660f` | **CALL** | `(unique, 0x100006b6, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 281 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001df, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x42660f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x42660f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x426614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 299 | `0x42661a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x42661a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x42661d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x42661d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x426624` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 304 | `0x426624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x426624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x426627` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x426627` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 308 | `0x426627` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x426636` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 310 | `0x426636` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x426638` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 312 | `0x426638` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x426638` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 314 | `0x426638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x42663f` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000203, 4)` | Floating-point addition |
| | | | | | |
| 316 | `0x42664f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x42664f` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 318 | `0x42664f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x426656` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x426656` | **FLOAT_MULT** | `(unique, 0x10000267, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 321 | `0x426656` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x426659` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| | | | | | |
| 323 | `0x42665b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000253, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 324 | `0x426662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 325 | `0x426662` | **PTRSUB** | `(unique, 0x100004d4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x426662` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x426669` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 328 | `0x426669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x426669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x42666c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x426672` | **CBRANCH** | `` | `(ram, 0x42667f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x426674` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x426674` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x426677` | **FLOAT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 335 | `0x42667d` | **BRANCH** | `` | `(ram, 0x426688, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x42667f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x42667f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x426682` | **FLOAT_SUB** | `(unique, 0x1000028f, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 339 | `0x426688` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 340 | `0x426688` | **MULTIEQUAL** | `(unique, 0x10000283, 4)` | `(unique, 0x1000027f, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x42668a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x42668e` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x42669d` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x4266a1` | **CALL** | `(unique, 0x100006c6, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 345 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100002a3, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000283, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4266a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4266a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4266a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x4266a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x4266a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x4266ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x4266ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x4266b2` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 368 | `0x4266b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x4266b2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x4266b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x4266ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 372 | `0x4266ba` | **PTRSUB** | `(unique, 0x100004d8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x4266ba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x4266c5` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 375 | `0x4266c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x4266c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4266cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x4266cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x4266cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x4266d3` | **FLOAT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 381 | `0x4266d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x4266dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 383 | `0x4266dd` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 384 | `0x4266df` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 385 | `0x4266df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x4266df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x4266e4` | **FLOAT_SUB** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002bb, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 388 | `0x4266ea` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x4266f2` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4266fe` | **CALL** | `(unique, 0x100006d6, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 391 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002bf, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4266fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4266fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x426703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 415 | `0x42670b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x42670b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x426712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x426712` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x426715` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000020b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 420 | `0x42671b` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 421 | `0x42671b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x42671b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 423 | `0x42671b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x426727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 425 | `0x426727` | **PTRSUB** | `(unique, 0x100004dc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x426727` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004dc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x426736` | **INT_ADD** | `(unique, 0x100006de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 428 | `0x426736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x426736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x426739` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x42673e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x42673e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x426741` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 434 | `0x426745` | **FLOAT_SUB** | `(unique, 0x1000030f, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 435 | `0x42674b` | **CBRANCH** | `` | `(ram, 0x426758, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x42674d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x42674d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x426750` | **FLOAT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x426756` | **BRANCH** | `` | `(ram, 0x426760, 1)` | Unconditional jump to target address |
| | | | | | |
| 440 | `0x426758` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 441 | `0x42675a` | **FLOAT_SUB** | `(unique, 0x10000333, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 442 | `0x426760` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 443 | `0x426760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x426760` | **MULTIEQUAL** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x10000333, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x426760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x42676d` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x426771` | **CALL** | `(unique, 0x100006e6, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 448 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000032f, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000030f, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x426771` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x426771` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x426776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 472 | `0x426778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x426778` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x42677b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x42677b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x426785` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 477 | `0x426785` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x426785` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 479 | `0x426785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x426790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 481 | `0x426790` | **PTRSUB** | `(unique, 0x100004e0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x426790` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x42679e` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 484 | `0x42679e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x42679e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x4267a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x4267a8` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 488 | `0x4267a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x4267a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x4267ac` | **FLOAT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 491 | `0x4267b2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 492 | `0x4267b9` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 493 | `0x4267b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x4267b9` | **FLOAT_SUB** | `(unique, 0x10000357, 4)` | `(unique, 0x10000353, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 495 | `0x4267b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x4267bc` | **INT_ADD** | `(unique, 0x100006fa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 497 | `0x4267bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x4267bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4267c1` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000357, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 500 | `0x4267c7` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x4267cf` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x4267db` | **CALL** | `(unique, 0x100006fe, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 503 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000035b, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4267db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4267db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4267db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x4267e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x4267e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x4267e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x4267e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x4267e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x4267ec` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 538 | `0x4267ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x4267ec` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 540 | `0x4267ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x4267f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 542 | `0x4267f4` | **PTRSUB** | `(unique, 0x100004e4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 543 | `0x4267f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x4267fb` | **INT_ADD** | `(unique, 0x10000706, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 545 | `0x4267fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x4267fb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 547 | `0x4267fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x426803` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 549 | `0x426803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x426803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x426806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 552 | `0x426806` | **PTRSUB** | `(unique, 0x100004e8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x426806` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x42680d` | **INT_ADD** | `(unique, 0x1000070e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 555 | `0x42680d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x42680d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x426810` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 558 | `0x426810` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x426810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x426816` | **INT_AND** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000716, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 561 | `0x426816` | **CAST** | `(unique, 0x10000716, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x42681b` | **INT_ADD** | `(unique, 0x1000071a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 563 | `0x42681b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x42681b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 565 | `0x42681b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x426823` | **CBRANCH** | `` | `(ram, 0x42682a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x426825` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(unique, 0x10000626, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 568 | `0x426825` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 569 | `0x426825` | **INT_RIGHT** | `(unique, 0x10000626, 4)` | `(unique, 0x1000071e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 570 | `0x426825` | **CAST** | `(unique, 0x1000071e, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x42682a` | **INT_ADD** | `(unique, 0x10000722, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 572 | `0x42682a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x42682a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x42682a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x42682d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x42682f` | **INT_ADD** | `(unique, 0x10000726, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 577 | `0x42682f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x42682f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x42683b` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 580 | `0x42683f` | **FLOAT_MULT** | `(unique, 0x10000397, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 581 | `0x426841` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x10000397, 4), (unique, 0x100003b7, 4)` | Floating-point addition |
| | | | | | |
| 582 | `0x426843` | **FLOAT_SQRT** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000039b, 4)` | Floating-point square root |
| | | | | | |
| 583 | `0x426851` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x426851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x426851` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 612 | `0x426855` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 613 | `0x426855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x426855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x426858` | **INT_ADD** | `(unique, 0x1000072e, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 616 | `0x426858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x426858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x42685f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 619 | `0x426864` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 620 | `0x42686c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 621 | `0x426871` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 622 | `0x426879` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 623 | `0x42687e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 624 | `0x426886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 625 | `0x426888` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 626 | `0x42688d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 627 | `0x426896` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x421a50, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 628 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x426896` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x426896` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x42689e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 657 | `0x4268a0` | **CBRANCH** | `` | `(ram, 0x4268cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x4268a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 659 | `0x4268a4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 660 | `0x4268a5` | **FLOAT_SUB** | `(unique, 0x1000040b, 4)` | `(unique, 0xa900, 4), (const, 0x3dd67750, 4)` | Floating-point subtraction |
| | | | | | |
| 661 | `0x4268ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 662 | `0x4268b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000040b, 4)` | Store value to memory address |
| | | | | | |
| 663 | `0x4268b8` | **CBRANCH** | `` | `(ram, 0x4268c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x4268ba` | **FLOAT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000040b, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 665 | `0x4268c0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000040f, 4)` | Store value to memory address |
| | | | | | |
| 666 | `0x4268c2` | **BRANCH** | `` | `(ram, 0x4268c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 667 | `0x4268c9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 668 | `0x4268c9` | **CBRANCH** | `` | `(ram, 0x426851, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x4268d2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x4268d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4268d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)