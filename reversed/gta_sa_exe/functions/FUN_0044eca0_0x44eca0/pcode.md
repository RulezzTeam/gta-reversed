# P-code Listing: `FUN_0044eca0`

> **Function:** `FUN_0044eca0` | **Entry:** `0x44eca0` | **Total ops:** 259

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044d830` | `0x44d830` | — | [method.md](../FUN_0044d830_0x44d830/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| float10 | float10 | — |
| float * | float | — |
| uint | uint | — |
| short | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44ecb5` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44ecbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x44d830, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 2 | `0x44ecbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x44ecbd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x44ecbd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x44ecbd` | **COPY** | `(unique, 0x10000321, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x44ecd0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 7 | `0x44ecd0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x44ecd0` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 9 | `0x44ecd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10 | `0x44ecd0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x44ecd0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44ecd0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x44ecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x44ecd0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x44ecd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x44ecd9` | **CBRANCH** | `` | `(ram, 0x44ef8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x44ecdf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11e4, 4)` | Integer addition |
| 18 | `0x44ecdf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x44ecdf` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 20 | `0x44ecdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 21 | `0x44ecdf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x44ece6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x44ece8` | **CBRANCH** | `` | `(ram, 0x44ef8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x44ecee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 25 | `0x44ecee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x44ecee` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x44ecee` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x44ecf3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 29 | `0x44ecf6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 30 | `0x44ecf7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11e4, 4)` | Integer addition |
| 31 | `0x44ecf7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x44ecf7` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 33 | `0x44ecf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x44ecf7` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x17200, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x44ecf7` | **PIECE** | `(unique, 0x77200, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 36 | `0x44ecf7` | **INT_SREM** | `(unique, 0x77700, 8)` | `(unique, 0x77200, 8), (unique, 0x76d00, 8)` | Signed integer remainder / modulo |
| 37 | `0x44ecf7` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x77700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x44ecf7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x44ecfe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 40 | `0x44ecfe` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x44ecfe` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 42 | `0x44ecfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 43 | `0x44ecfe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x44ed05` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 45 | `0x44ed05` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x44ed05` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 47 | `0x44ed05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 48 | `0x44ed05` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x44ed0c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 50 | `0x44ed0e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x44ed11` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 52 | `0x44ed15` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x44ed15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x44ed15` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x44ed15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x44ed19` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 57 | `0x44ed19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x44ed19` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x44ed19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x44ed21` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 61 | `0x44ed29` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x100000e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x44ed33` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 63 | `0x44ed37` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x44ed43` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000ac, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x44ed47` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000ac, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x44ed4b` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x100000c8, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x44ed4f` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000044, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x44ed57` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000044, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x44ed5b` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x100000d0, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x44ed5d` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x44ed61` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006c, 4), (const, 0x451c4000, 4)` | Floating-point less-than |
| | | | | | |
| 72 | `0x44ed6e` | **CBRANCH** | `` | `(ram, 0x44ef8b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x44ed74` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 74 | `0x44ed74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x44ed74` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x44ed74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x44ed7c` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 78 | `0x44ed80` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000f0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x44ed8e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44610000, 4), (unique, 0x100000e8, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x44ed91` | **CBRANCH** | `` | `(ram, 0x44ef8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x44ed99` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 82 | `0x44ed99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x44ed99` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x44ed99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x44ed9c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 86 | `0x44ed9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x44ed9c` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 88 | `0x44ed9c` | **INT_AND** | `(unique, 0x100002e8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 89 | `0x44eda3` | **CBRANCH** | `` | `(ram, 0x44ef8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x44edab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x44edad` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x44edb1` | **CBRANCH** | `` | `(ram, 0x44ef8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x44edc0` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 94 | `0x44edc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x44edc0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x44edc0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x44edc0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x44edc0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x44edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x44edc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x44edc4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 102 | `0x44edc4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x44edc4` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 104 | `0x44edc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 105 | `0x44edc4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x44edcb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffa8, 4)` | Integer addition |
| | | | | | |
| 107 | `0x44edcd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x44edcd` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 109 | `0x44edcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x44edcd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x44edd0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| 112 | `0x44edd0` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 113 | `0x44edd8` | **CBRANCH** | `` | `(ram, 0x44ef7a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x44edde` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x44ede1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 116 | `0x44ede1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x44ede1` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 118 | `0x44ede1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 119 | `0x44ede1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x44ede8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x44edea` | **CBRANCH** | `` | `(ram, 0x44ef7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x44edf4` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 123 | `0x44edf7` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x44edfa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 125 | `0x44edfc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x44ee04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 127 | `0x44ee04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x44ee04` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x44ee04` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x44ee04` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x44ee04` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x44ee04` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x44ee04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x44ee09` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x44ee12` | **INT2FLOAT** | `(unique, 0x10000165, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 136 | `0x44ee1d` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000165, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x44ee25` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000109, 4)` | Store value to memory address |
| 138 | `0x44ee25` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x44ee27` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 140 | `0x44ee27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x44ee27` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x44ee27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x44ee2b` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 144 | `0x44ee2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x44ee2b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x44ee2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x44ee2f` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x44ee2f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x44ee2f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x44ee2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x44ee37` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x44ee37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x44ee37` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x44ee37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x44ee3b` | **INT2FLOAT** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 156 | `0x44ee43` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 157 | `0x44ee43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x44ee43` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x44ee43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x44ee47` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000191, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x44ee4d` | **INT2FLOAT** | `(unique, 0x10000239, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 162 | `0x44ee55` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 163 | `0x44ee55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x44ee55` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x44ee55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x44ee59` | **FLOAT_MULT** | `(unique, 0x10000199, 4)` | `(unique, 0x10000239, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x44ee5f` | **INT2FLOAT** | `(unique, 0x10000245, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 168 | `0x44ee63` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x10000245, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x44ee75` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000109, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x44ee7d` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000109, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x44ee85` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000109, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x44ee93` | **INT2FLOAT** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 173 | `0x44ee9b` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x1000027d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x44eea1` | **INT2FLOAT** | `(unique, 0x10000231, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 175 | `0x44eea9` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(unique, 0x10000231, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x44eeaf` | **INT2FLOAT** | `(unique, 0x10000289, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 177 | `0x44eeb3` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000289, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x44eec3` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x44eecb` | **FLOAT_MULT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000259, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x44eed3` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x44eedb` | **FLOAT_MULT** | `(unique, 0x10000291, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x44eee7` | **FLOAT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000189, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x44eeef` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000205, 4), (unique, 0x100001b9, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x44eefd` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000291, 4), (unique, 0x1000024d, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x44ef0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000321, 4), (unique, 0x10...` | Store value to memory address |
| 186 | `0x44ef0d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x44ef13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 188 | `0x44ef13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x44ef13` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x44ef16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 191 | `0x44ef16` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x44ef16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x44ef19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x44ef19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x44ef1c` | **FLOAT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x44ef22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000321, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x44ef26` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x44ef2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x44ef2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x44ef37` | **CALL** | `(unique, 0x10000371, 10)` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 201 | `0x44ef37` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x44ef37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x44ef37` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x44ef37` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x44ef37` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000371, 10)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x44ef3c` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 207 | `0x44ef46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x44ef48` | **CBRANCH** | `` | `(ram, 0x44ef5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x44ef4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x44ef4c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 211 | `0x44ef4c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 212 | `0x44ef4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x44ef4f` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 214 | `0x44ef51` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 215 | `0x44ef51` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 216 | `0x44ef51` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 217 | `0x44ef51` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 218 | `0x44ef51` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 219 | `0x44ef51` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 220 | `0x44ef51` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x44ef51` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 222 | `0x44ef51` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x44ef51` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 224 | `0x44ef51` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 225 | `0x44ef51` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x44ef51` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 227 | `0x44ef51` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 228 | `0x44ef57` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 229 | `0x44ef5c` | **CBRANCH** | `` | `(ram, 0x44efab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x44ef64` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 231 | `0x44ef6c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 232 | `0x44ef6c` | **CBRANCH** | `` | `(ram, 0x44ee04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x44ef7a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x44ef7a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x44ef7a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x44ef7e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 237 | `0x44ef85` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x1000037b, 4)` | Signed integer less-than (<) |
| 238 | `0x44ef85` | **CBRANCH** | `` | `(ram, 0x44edc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 239 | `0x44ef85` | **CAST** | `(unique, 0x1000037b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x44ef8b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x44ef8b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x44ef8b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x44ef8f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 244 | `0x44ef99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000037f, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 245 | `0x44ef99` | **CBRANCH** | `` | `(ram, 0x44ecd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 246 | `0x44ef99` | **CAST** | `(unique, 0x1000037f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x44efa2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 248 | `0x44efa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x44efa8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x44efac` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 251 | `0x44efac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 252 | `0x44efac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x44efac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x44efb1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000031d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x44efb1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 256 | `0x44efb1` | **INT_RIGHT** | `(unique, 0x1000031d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 257 | `0x44efb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 258 | `0x44efb7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |