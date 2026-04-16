# P-code Listing: `FUN_007d3010`

> **Function:** `FUN_007d3010` | **Entry:** `0x7d3010` | **Total ops:** 427

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d301a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d301c` | **CBRANCH** | `` | `(ram, 0x7d33bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d3026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d3028` | **CBRANCH** | `` | `(ram, 0x7d33bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d302e` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 5 | `0x7d302e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7d302e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d3038` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7d303a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000081, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7d303a` | **INT_AND** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7d303d` | **CBRANCH** | `` | `(ram, 0x7d30a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7d3043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7d3046` | **CBRANCH** | `` | `(ram, 0x7d306c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d3048` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 14 | `0x7d3048` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7d3048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d304b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7d304d` | **CBRANCH** | `` | `(ram, 0x7d30a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d3051` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x7d3054` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x7d3054` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 21 | `0x7d3054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 22 | `0x7d3054` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d3058` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7d305a` | **CBRANCH** | `` | `(ram, 0x7d30a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7d305e` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x7d3063` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 27 | `0x7d3063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7d3063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7d3066` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x7d3066` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 31 | `0x7d3066` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x7d3066` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7d306a` | **BRANCH** | `` | `(ram, 0x7d309d, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7d306c` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 35 | `0x7d306c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7d306c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7d306f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7d3073` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 39 | `0x7d3073` | **CBRANCH** | `` | `(ram, 0x7d308d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7d3075` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7d307d` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 42 | `0x7d3082` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x7d3082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7d3082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7d3088` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x7d308b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 47 | `0x7d308b` | **CBRANCH** | `` | `(ram, 0x7d3075, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7d308d` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 49 | `0x7d308d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7d308d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7d3092` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 52 | `0x7d3097` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 53 | `0x7d3097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x7d3097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7d309a` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x7d309a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x7d309a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7d30a4` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 59 | `0x7d30a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7d30a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d30aa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x7d30ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7d30ac` | **INT_AND** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x7d30af` | **CBRANCH** | `` | `(ram, 0x7d30c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7d30b1` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 66 | `0x7d30b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7d30b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7d30b6` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 69 | `0x7d30bb` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x7d30bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7d30bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d30c1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x7d30c3` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 74 | `0x7d30c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x7d30c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7d30c6` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x7d30c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 78 | `0x7d30c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7d30c9` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 80 | `0x7d30c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x7d30c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7d30cf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x7d30d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7d30d1` | **INT_AND** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x7d30d4` | **CBRANCH** | `` | `(ram, 0x7d30df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7d30d6` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x7d30d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7d30d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7d30d9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x7d30dc` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x7d30dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 92 | `0x7d30dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d30df` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 94 | `0x7d30df` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 95 | `0x7d30e1` | **CBRANCH** | `` | `(ram, 0x7d3172, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7d30e7` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 97 | `0x7d30e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x7d30e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7d30ef` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 100 | `0x7d30f4` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Integer addition |
| 101 | `0x7d30f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x7d30f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7d30fc` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 104 | `0x7d3101` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 105 | `0x7d3101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x7d3101` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7d310a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x7d310c` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 109 | `0x7d310c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x7d310c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7d3112` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Integer addition |
| 112 | `0x7d3112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x7d3112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7d3118` | **CBRANCH** | `` | `(ram, 0x7d3169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7d311a` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0x8, 4), (const, 0xb5, 4)` | Integer addition |
| 116 | `0x7d311a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x7d311a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7d3120` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7d3124` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x7d3124` | **CBRANCH** | `` | `(ram, 0x7d314f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7d3126` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 122 | `0x7d3126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x7d3126` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7d3126` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7d312c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x7d312c` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 127 | `0x7d312c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 128 | `0x7d312c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7d3131` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 130 | `0x7d3136` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 131 | `0x7d3136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7d3136` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7d3141` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 134 | `0x7d3141` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 135 | `0x7d3141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x7d3141` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7d3144` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(stack, 0x8, 4), (const, 0xb5, 4)` | Integer addition |
| 138 | `0x7d3144` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x7d3144` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x7d3144` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7d314a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x7d314d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x100002ca, 4)` | Signed integer less-than (<) |
| 143 | `0x7d314d` | **CBRANCH** | `` | `(ram, 0x7d3126, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7d314d` | **CAST** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7d314f` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 146 | `0x7d314f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x7d314f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7d3157` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 149 | `0x7d3163` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 150 | `0x7d3163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x7d3163` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d3169` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 153 | `0x7d3169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7d3169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7d316c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x7d316f` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 157 | `0x7d316f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 158 | `0x7d316f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7d3172` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 160 | `0x7d3172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x7d3172` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7d3178` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x7d317a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x7d317a` | **INT_AND** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 165 | `0x7d317c` | **CBRANCH** | `` | `(ram, 0x7d31b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7d317e` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(stack, 0x8, 4), (const, 0xc4, 4)` | Integer addition |
| 167 | `0x7d317e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x7d317e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7d3186` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 170 | `0x7d318b` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(stack, 0x8, 4), (const, 0xc8, 4)` | Integer addition |
| 171 | `0x7d318b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x7d318b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7d3193` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 174 | `0x7d3198` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 175 | `0x7d3198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7d3198` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7d319e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x7d31a1` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(stack, 0x8, 4), (const, 0xc4, 4)` | Integer addition |
| 179 | `0x7d31a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x7d31a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7d31a7` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(stack, 0x8, 4), (const, 0xc8, 4)` | Integer addition |
| 182 | `0x7d31a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x7d31a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7d31ad` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 185 | `0x7d31ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 186 | `0x7d31ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7d31b0` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 188 | `0x7d31b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x7d31b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7d31b6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x7d31b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000144, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x7d31b8` | **INT_AND** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x7d31ba` | **CBRANCH** | `` | `(ram, 0x7d3264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7d31c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x7d31c7` | **CBRANCH** | `` | `(ram, 0x7d3213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7d31c9` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 197 | `0x7d31c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x7d31c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7d31cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x7d31d1` | **CBRANCH** | `` | `(ram, 0x7d3264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7d31d9` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 202 | `0x7d31dc` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 203 | `0x7d31dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 204 | `0x7d31dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7d31e1` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 206 | `0x7d31e6` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 207 | `0x7d31e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x7d31e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7d31ec` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 210 | `0x7d31ec` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 211 | `0x7d31ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 212 | `0x7d31ec` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7d31f2` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 214 | `0x7d31f7` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 215 | `0x7d31f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x7d31f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7d3200` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 218 | `0x7d3200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 219 | `0x7d3200` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7d3203` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 221 | `0x7d3203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x7d3203` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7d3209` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 224 | `0x7d3209` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 225 | `0x7d3209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x7d3209` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7d3211` | **BRANCH** | `` | `(ram, 0x7d3264, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x7d3213` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 229 | `0x7d3213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x7d3213` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7d3219` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x7d321b` | **CBRANCH** | `` | `(ram, 0x7d325b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7d321d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7d3221` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 235 | `0x7d3221` | **CBRANCH** | `` | `(ram, 0x7d323b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7d3223` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x7d3228` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 238 | `0x7d322d` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 239 | `0x7d322d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x7d322d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7d3236` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 242 | `0x7d3239` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 243 | `0x7d3239` | **CBRANCH** | `` | `(ram, 0x7d3223, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7d323b` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 245 | `0x7d323b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x7d323b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7d3243` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 248 | `0x7d324f` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 249 | `0x7d324f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x7d324f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7d3255` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 252 | `0x7d3255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x7d3255` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7d325b` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 255 | `0x7d325b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x7d325b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7d325e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| | | | | | |
| 258 | `0x7d3261` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 259 | `0x7d3261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 260 | `0x7d3261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7d3264` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 262 | `0x7d3264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 263 | `0x7d3264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7d326a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x7d326c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x7d326c` | **INT_AND** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 267 | `0x7d326f` | **CBRANCH** | `` | `(ram, 0x7d32ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x7d3275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x7d3278` | **CBRANCH** | `` | `(ram, 0x7d32a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x7d327a` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 271 | `0x7d327a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x7d327a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7d3280` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x7d3282` | **CBRANCH** | `` | `(ram, 0x7d32ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7d3287` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x7d328a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 277 | `0x7d328a` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 278 | `0x7d328a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 279 | `0x7d328a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7d3290` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 281 | `0x7d3295` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 282 | `0x7d3295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x7d3295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7d329b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 285 | `0x7d329b` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 286 | `0x7d329b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 287 | `0x7d329b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7d329f` | **BRANCH** | `` | `(ram, 0x7d32e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x7d32a1` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 290 | `0x7d32a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 291 | `0x7d32a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7d32a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x7d32a9` | **CBRANCH** | `` | `(ram, 0x7d32ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7d32ab` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7d32af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 296 | `0x7d32af` | **CBRANCH** | `` | `(ram, 0x7d32cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7d32b1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x7d32b9` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 299 | `0x7d32be` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 300 | `0x7d32be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x7d32be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7d32c7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 303 | `0x7d32ca` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 304 | `0x7d32ca` | **CBRANCH** | `` | `(ram, 0x7d32b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7d32cc` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 306 | `0x7d32cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x7d32cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x7d32d4` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 309 | `0x7d32d9` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 310 | `0x7d32d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x7d32d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7d32df` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 313 | `0x7d32df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x7d32df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7d32ec` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 316 | `0x7d32ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x7d32ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x7d32f2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x7d32f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x7d32f4` | **INT_AND** | `(unique, 0x100001de, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x7d32f7` | **CBRANCH** | `` | `(ram, 0x7d3311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x7d32f9` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Integer addition |
| 323 | `0x7d32f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7d32f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x7d32fe` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 326 | `0x7d3303` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 327 | `0x7d3303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x7d3303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7d3309` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| | | | | | |
| 330 | `0x7d330b` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Integer addition |
| 331 | `0x7d330b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x7d330b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7d330e` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 334 | `0x7d330e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 335 | `0x7d330e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7d3311` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 337 | `0x7d3311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x7d3311` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7d3317` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 340 | `0x7d3319` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 341 | `0x7d3319` | **INT_AND** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 342 | `0x7d331c` | **CBRANCH** | `` | `(ram, 0x7d333a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x7d331e` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 344 | `0x7d331e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x7d331e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7d3323` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 347 | `0x7d3328` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 348 | `0x7d3328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x7d3328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7d332e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 351 | `0x7d3330` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 352 | `0x7d3330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x7d3330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7d3333` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x7d3333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 356 | `0x7d3333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7d3336` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x7d3336` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 359 | `0x7d3336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7d333a` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 361 | `0x7d333a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x7d333a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7d3340` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 364 | `0x7d3342` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000206, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x7d3342` | **INT_AND** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0x7d3344` | **CBRANCH** | `` | `(ram, 0x7d339e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x7d3346` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(stack, 0x8, 4), (const, 0xf8, 4)` | Integer addition |
| 368 | `0x7d3346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x7d3346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 370 | `0x7d3346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7d334c` | **CBRANCH** | `` | `(ram, 0x7d3395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x7d334e` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 373 | `0x7d334e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x7d334e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7d3351` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x7d3355` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 377 | `0x7d3355` | **CBRANCH** | `` | `(ram, 0x7d337b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7d3357` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(stack, 0x8, 4), (const, 0xf8, 4)` | Integer addition |
| 379 | `0x7d3357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x7d3357` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7d3357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7d335d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 383 | `0x7d335d` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 384 | `0x7d335d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 385 | `0x7d335d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7d3362` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 387 | `0x7d3367` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(stack, 0x8, 4), (const, 0xf8, 4)` | Integer addition |
| 388 | `0x7d3367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x7d3367` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7d3370` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 391 | `0x7d3370` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 392 | `0x7d3370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x7d3370` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7d3373` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 395 | `0x7d3373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x7d3373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7d3376` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 398 | `0x7d3379` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 399 | `0x7d3379` | **CBRANCH** | `` | `(ram, 0x7d3357, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x7d337b` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(stack, 0x8, 4), (const, 0xf8, 4)` | Integer addition |
| 401 | `0x7d337b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 402 | `0x7d337b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7d3383` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 404 | `0x7d338f` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(stack, 0x8, 4), (const, 0xf8, 4)` | Integer addition |
| 405 | `0x7d338f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x7d338f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7d3395` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 408 | `0x7d3395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x7d3395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7d3398` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 411 | `0x7d339b` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 412 | `0x7d339b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 413 | `0x7d339b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7d33a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x7d33a5` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 416 | `0x7d33a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x7d33a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7d33ab` | **CBRANCH** | `` | `(ram, 0x7d33b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7d33ad` | **INT_AND** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0xffffbddf, 4)` | Bitwise AND |
| | | | | | |
| 420 | `0x7d33b3` | **INT_NEGATE** | `(register, 0x14, 4)` | `(register, 0x14, 4)` | Bitwise NOT (one's complement) |
| 421 | `0x7d33b3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x7d33b5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 423 | `0x7d33b7` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 424 | `0x7d33b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 425 | `0x7d33b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7d33c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |