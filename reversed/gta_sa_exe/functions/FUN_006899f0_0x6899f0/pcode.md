_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006899f0`

> **Function:** `FUN_006899f0` | **Entry:** `0x6899f0` | **Total ops:** 1072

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
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004d67e0` | `0x4d67e0` | — | [method.md](../FUN_004d67e0_0x4d67e0/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_004d3a30` | `0x4d3a30` | — | [method.md](../FUN_004d3a30_0x4d3a30/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_006803a0` | `0x6803a0` | — | [method.md](../FUN_006803a0_0x6803a0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0060a820` | `0x60a820` | — | [method.md](../FUN_0060a820_0x60a820/method.md) | No |
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00401def` | `0x401def` | — | [method.md](../FUN_00401def_0x401def/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6899f0` | **COPY** | `(unique, 0x10000545, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6899f7` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(unique, 0x10000549, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x6899f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6899f7` | **CAST** | `(unique, 0x10000549, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x6899f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x689a00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xe, 4)` | Direct function call |
| 6 | `0x689a00` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x689a00` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x689a00` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x689a00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x689a07` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x689a07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x689a07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x689a0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x689a14` | **CBRANCH** | `` | `(ram, 0x689b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x689a1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x689a1c` | **CBRANCH** | `` | `(ram, 0x689a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x689a26` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x10000565, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x689a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x689a26` | **CAST** | `(unique, 0x10000565, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 20 | `0x689a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x689a2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 22 | `0x689a2a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x689a2a` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x689a2a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x689a2a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x689a34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x689a36` | **CBRANCH** | `` | `(ram, 0x689a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x689a38` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x689a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x689a38` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x689a38` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x689a38` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x689a38` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x689a38` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x689a38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x689a3b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x689a46` | **CBRANCH** | `` | `(ram, 0x689a4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x689a48` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x689a48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x689a48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x689a48` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x689a48` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x689a48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x689a4b` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x10000575, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x689a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x689a4b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x689a4b` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x689a4b` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x689a4b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x689a4b` | **CAST** | `(unique, 0x10000575, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 51 | `0x689a4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x689a56` | **CALL** | `` | `(ram, 0x4d67e0, 8), (unique, 0x17200, 4), (const, 0x10, 4...` | Direct function call |
| 53 | `0x689a56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x689a56` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x689a56` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x689a56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x689a5b` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x1000057d, 4), (const, 0x718, 4)` | Integer addition |
| 58 | `0x689a5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x689a5b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x689a5b` | **CAST** | `(unique, 0x1000057d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 61 | `0x689a5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x689a62` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x689a65` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5b8, 4)` | Integer addition |
| 64 | `0x689a65` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000585, 4)` | Integer addition |
| 65 | `0x689a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 66 | `0x689a65` | **CAST** | `(unique, 0x10000585, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 67 | `0x689a65` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x689a6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x689a71` | **CBRANCH** | `` | `(ram, 0x689a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x689a73` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 71 | `0x689a73` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x689a73` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x689a73` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x689a73` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x689a78` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x1000058d, 4), (const, 0x718, 4)` | Integer addition |
| 76 | `0x689a78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x689a78` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x689a78` | **CAST** | `(unique, 0x1000058d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 79 | `0x689a78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x689a7f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x689a82` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 82 | `0x689a82` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000595, 4)` | Integer addition |
| 83 | `0x689a82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x689a82` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x689a82` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x689a82` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x689a82` | **CAST** | `(unique, 0x10000595, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 88 | `0x689a82` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x689a8d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x689a8d` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x689a8d` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x689a8f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x689a97` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 94 | `0x689a97` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x689a97` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x689a97` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x689a97` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x689a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x689a9e` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x689aa4` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 101 | `0x689aa4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x689aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 103 | `0x689aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x689aa9` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x689aaf` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x100005a1, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x689aaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x689aaf` | **CAST** | `(unique, 0x100005a1, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 108 | `0x689aaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x689ab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x689ab4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 111 | `0x689ab7` | **CBRANCH** | `` | `(ram, 0x689ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x689ab9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005ad, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x689ab9` | **CAST** | `(unique, 0x100005ad, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x689abc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005b1, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x689abc` | **CAST** | `(unique, 0x100005b1, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x689ac3` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 117 | `0x689ac3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x689ac6` | **BRANCH** | `` | `(ram, 0x689ad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x689ac8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 120 | `0x689acd` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x100005b5, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x689acd` | **CAST** | `(unique, 0x100005b5, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 122 | `0x689acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x689ad0` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(unique, 0x100004e4, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x689ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x689ad0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x689ad0` | **MULTIEQUAL** | `(unique, 0x100004e0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x689ad0` | **MULTIEQUAL** | `(unique, 0x100004e4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x689ad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x689ad3` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(unique, 0x100004e0, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x689ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x689ad3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x689ad9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x689adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x689ae3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 135 | `0x689ae3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x689ae3` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x689ae3` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x689ae3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x689aeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x689aed` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x689aef` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x100005c5, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x689aef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x689aef` | **CAST** | `(unique, 0x100005c5, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 144 | `0x689aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x689af2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x689af4` | **CBRANCH** | `` | `(ram, 0x689afb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x689af6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 148 | `0x689af9` | **BRANCH** | `` | `(ram, 0x689afe, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x689afb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cd, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x689afb` | **CAST** | `(unique, 0x100005cd, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x689afe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x689b02` | **FLOAT_SUB** | `(unique, 0x100004fa, 4)` | `(stack, 0x4, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x689b08` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 154 | `0x689b08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x689b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x689b0d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100004fa, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x689b10` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x689b12` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 159 | `0x689b12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 160 | `0x689b12` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x689b12` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x689b12` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x689b12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x689b18` | **BRANCH** | `` | `(ram, 0x689b53, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x689b1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x689b1c` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x689b1e` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 168 | `0x689b1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x689b1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x689b21` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x689b2c` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x689b2e` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 173 | `0x689b2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x689b2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x689b31` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 176 | `0x689b31` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 177 | `0x689b39` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x689b3c` | **CBRANCH** | `` | `(ram, 0x689b53, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x689b3e` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x1000055d, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x689b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x689b3e` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 182 | `0x689b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x689b4b` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 184 | `0x689b4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x689b4b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x689b4b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x689b4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x689b53` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 189 | `0x689b53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x689b53` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x689b53` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x689b53` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x689b53` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x689b53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x689b56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x689b58` | **CBRANCH** | `` | `(ram, 0x689bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x689b60` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(ram, 0xb4ea34, 4), (const, 0x58c, 4)` | Integer addition |
| 198 | `0x689b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x689b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x689b66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x689b68` | **CBRANCH** | `` | `(ram, 0x689b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x689b6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (const, 0x47, 4)` | Direct function call |
| 203 | `0x689b6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x689b6c` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x689b6c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x689b6c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x689b72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 208 | `0x689b72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x689b72` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x689b72` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x689b72` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x689b7a` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 213 | `0x689b7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x689b7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x689b7a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x689b7a` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x689b7a` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x689b7a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x689b7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x689b7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 221 | `0x689b85` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 222 | `0x689b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x689b8a` | **CBRANCH** | `` | `(ram, 0x689b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x689b8c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 225 | `0x689b95` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 226 | `0x689b95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x689b95` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x689b95` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x689b95` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x689b9d` | **BRANCH** | `` | `(ram, 0x689bab, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x689ba0` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x4, 4)` | Direct function call |
| 232 | `0x689ba0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x689ba0` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x689ba0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x689ba0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x689ba8` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 237 | `0x689ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 238 | `0x689ba8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x689ba8` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x689ba8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x689ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x689bab` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x689bab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x689bab` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x689bab` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x689bab` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x689bab` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x689bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x689bae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x689bb0` | **CBRANCH** | `` | `(ram, 0x68a1af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x689bb6` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 252 | `0x689bb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x689bb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x689bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x689bbb` | **CBRANCH** | `` | `(ram, 0x68a1af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x689bc1` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 257 | `0x689bc1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x689bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x689bce` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 260 | `0x689bd5` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 261 | `0x689bd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x689bd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x689bd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x689bdd` | **CBRANCH** | `` | `(ram, 0x689c3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x689bdf` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x10000655, 4), (const, 0x18, 4)` | Integer addition |
| 266 | `0x689bdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x689bdf` | **CAST** | `(unique, 0x10000655, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 268 | `0x689bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x689be4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13c, 4)` | Direct function call |
| 270 | `0x689be4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x689be4` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x689be4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x689be4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x689bec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x689bee` | **CBRANCH** | `` | `(ram, 0x689cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x689bf4` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 277 | `0x689bf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x689bf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x689bf7` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 280 | `0x689bf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x689bf7` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 282 | `0x689bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x689bfa` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 284 | `0x689bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x689bfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x689bfd` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 287 | `0x689bfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x689bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x689c00` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x689c06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (unique, 0x100001d5, 4)` | Floating-point less-than |
| 291 | `0x689c06` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001dd, 4), (unique, 0x100001d5, 4)` | Floating-point equality comparison |
| | | | | | |
| 292 | `0x689c0a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x689c0d` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x689c13` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(unique, 0x1000066d, 4), (const, 0x18, 4)` | Integer addition |
| 295 | `0x689c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x689c13` | **CAST** | `(unique, 0x1000066d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 297 | `0x689c13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x689c23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 299 | `0x689c23` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x689c23` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x689c23` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x689c23` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x689c2b` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 304 | `0x689c2b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x689c2b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 306 | `0x689c2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 307 | `0x689c2b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x689c2b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x689c2b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x689c2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x689c2f` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 312 | `0x689c2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 4)` | Store value to memory address |
| 313 | `0x689c2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x689c2f` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x689c2f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x689c2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x689c36` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x689c3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x689c40` | **CBRANCH** | `` | `(ram, 0x689cd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x689c46` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x10000619, 4), (const, 0x18, 4)` | Integer addition |
| 321 | `0x689c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x689c46` | **CAST** | `(unique, 0x10000619, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 323 | `0x689c46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x689c4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x80, 4)` | Direct function call |
| 325 | `0x689c4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x689c4b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x689c4b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x689c4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x689c53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x689c55` | **CBRANCH** | `` | `(ram, 0x689cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x689c57` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(unique, 0x10000621, 4), (const, 0x14, 4)` | Integer addition |
| 332 | `0x689c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x689c57` | **CAST** | `(unique, 0x10000621, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 334 | `0x689c57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x689c5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x689c5c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x689c64` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 338 | `0x689c67` | **CBRANCH** | `` | `(ram, 0x689c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x689c69` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4), (const, 0x4, 4)` | Integer addition |
| 340 | `0x689c69` | **CAST** | `(unique, 0x1000062d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x689c6c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4), (const, 0x4, 4)` | Integer addition |
| 342 | `0x689c6c` | **CAST** | `(unique, 0x10000631, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x689c73` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 344 | `0x689c73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x689c76` | **BRANCH** | `` | `(ram, 0x689c80, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x689c78` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 347 | `0x689c7d` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x10000635, 4), (const, 0x4, 4)` | Integer addition |
| 348 | `0x689c7d` | **CAST** | `(unique, 0x10000635, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 349 | `0x689c7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x689c80` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(unique, 0x100004ec, 4), (const, 0x8, 4)` | Integer addition |
| 351 | `0x689c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x689c80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x689c80` | **MULTIEQUAL** | `(unique, 0x100004e8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x689c80` | **MULTIEQUAL** | `(unique, 0x100004ec, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x689c80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x689c83` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(unique, 0x100004e8, 4), (const, 0x4, 4)` | Integer addition |
| 357 | `0x689c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x689c83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x689c89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x689c8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x689c93` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 362 | `0x689c93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x689c93` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x689c93` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x689c93` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x689c9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x689c9d` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x689ca3` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x10000645, 4), (const, 0x14, 4)` | Integer addition |
| 369 | `0x689ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x689ca3` | **CAST** | `(unique, 0x10000645, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 371 | `0x689ca3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x689ca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x689ca8` | **CBRANCH** | `` | `(ram, 0x689caf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x689caa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 375 | `0x689cad` | **BRANCH** | `` | `(ram, 0x689cb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x689caf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4), (const, 0x4, 4)` | Integer addition |
| 377 | `0x689caf` | **CAST** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x689cb2` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 379 | `0x689cb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x689cb2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x689cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x689cb5` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x689cbb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000231, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 384 | `0x689cc4` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x689cca` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 386 | `0x689cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 387 | `0x689cca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x689cca` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x689cca` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x689cca` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x689cca` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x689cca` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x689cca` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x689cca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x689cd0` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x689cd5` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x100005f9, 4), (const, 0x18, 4)` | Integer addition |
| 397 | `0x689cd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x689cd5` | **CAST** | `(unique, 0x100005f9, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 399 | `0x689cd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x689ce5` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 401 | `0x689ce5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x689ce5` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x689ce5` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x689ce5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x689cf0` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 406 | `0x689cf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x13c, 4)` | Store value to memory address |
| 407 | `0x689cf0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x689cf0` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x689cf0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x689cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x689cf7` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x10000605, 4), (const, 0x8c, 4)` | Integer addition |
| 412 | `0x689cf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x689cf7` | **FLOAT_DIV** | `(unique, 0x10000255, 4)` | `(const, 0x41000000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 414 | `0x689cf7` | **CAST** | `(unique, 0x10000605, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 415 | `0x689cf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x689cfe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 417 | `0x689d02` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 418 | `0x689d06` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 419 | `0x689d0b` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x1000060d, 4), (const, 0x4c, 4)` | Integer addition |
| 420 | `0x689d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 421 | `0x689d0b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x689d0b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x689d0b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x689d0b` | **CAST** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 425 | `0x689d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x689d0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6803a0, 8), (unique, 0x10000545, 4), (unique, 0x6...` | Direct function call |
| 427 | `0x689d0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x689d0e` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x689d0e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x689d0e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x689d16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x689d18` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 433 | `0x689d18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x689d1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 435 | `0x689d1b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x689d1b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x689d1b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x689d1d` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x689d26` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 440 | `0x689d26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x689d26` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x689d26` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x689d26` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x689d2b` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x689d30` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 446 | `0x689d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x689d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x689d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x139, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x689d3a` | **CBRANCH** | `` | `(ram, 0x689d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x689d3c` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(unique, 0x10000737, 4), (const, 0x18, 4)` | Integer addition |
| 451 | `0x689d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x689d3c` | **CAST** | `(unique, 0x10000737, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 453 | `0x689d3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x689d48` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 455 | `0x689d48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x689d48` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x689d48` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x689d48` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x689d50` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 460 | `0x689d50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x139, 4)` | Store value to memory address |
| 461 | `0x689d50` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x689d50` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x689d50` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x689d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x689d53` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 466 | `0x689d58` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x10000743, 4), (const, 0x18, 4)` | Integer addition |
| 467 | `0x689d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x689d58` | **CAST** | `(unique, 0x10000743, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 469 | `0x689d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x689d5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x139, 4)` | Direct function call |
| 471 | `0x689d5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x689d5d` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x689d5d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x689d5d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x689d65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x689d67` | **CBRANCH** | `` | `(ram, 0x689cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x689d6d` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 478 | `0x689d6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x689d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x689d70` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x689d70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x689d70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x689d73` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 484 | `0x689d73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x689d73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x689d76` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 487 | `0x689d7d` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x689d83` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 489 | `0x689d83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 490 | `0x689d83` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x689d83` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x689d83` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x689d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x689d89` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x689d8e` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 496 | `0x689d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x689d8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x689d96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 499 | `0x689d98` | **CBRANCH** | `` | `(ram, 0x689da1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x689d9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 501 | `0x689d9f` | **CBRANCH** | `` | `(ram, 0x689db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x689da1` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 503 | `0x689da1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x689da1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x689da4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 506 | `0x689daf` | **CBRANCH** | `` | `(ram, 0x689e6f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x689db5` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x10000685, 4), (const, 0x18, 4)` | Integer addition |
| 508 | `0x689db5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x689db5` | **CAST** | `(unique, 0x10000685, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 510 | `0x689db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x689dba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13a, 4)` | Direct function call |
| 512 | `0x689dba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x689dba` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x689dba` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x689dba` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x689dba` | **COPY** | `(unique, 0x10000541, 4)` | `(ram, 0x8d2fc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x689dc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 518 | `0x689dc6` | **CBRANCH** | `` | `(ram, 0x689e09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x689dc8` | **INT_ADD** | `(unique, 0x100006ad, 4)` | `(unique, 0x100006a9, 4), (const, 0x18, 4)` | Integer addition |
| 520 | `0x689dc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x689dc8` | **CAST** | `(unique, 0x100006a9, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 522 | `0x689dc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x689dd4` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 524 | `0x689dd4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x689dd4` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x689dd4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x689dd4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x689dd9` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 529 | `0x689dd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x689dd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x689ddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x689de2` | **CBRANCH** | `` | `(ram, 0x689dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x689de4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x689de9` | **CBRANCH** | `` | `(ram, 0x689dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x689deb` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 536 | `0x689deb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 537 | `0x689deb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x689deb` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x689deb` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x689deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x689df2` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 542 | `0x689df2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x13a, 4)` | Store value to memory address |
| 543 | `0x689df2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x689df2` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x689df2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x689df2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x689df5` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 548 | `0x689dfa` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 549 | `0x689dfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 550 | `0x689dfa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x689dfa` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x689dfa` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x689dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x689e01` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 555 | `0x689e01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x13a, 4)` | Store value to memory address |
| 556 | `0x689e01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x689e01` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x689e01` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x689e01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x689e04` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 561 | `0x689e09` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 562 | `0x689e09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x689e09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x689e0c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 565 | `0x689e17` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x689e1d` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 567 | `0x689e1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x689e1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x689e20` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f7d70a4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 570 | `0x689e2b` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x689e31` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 572 | `0x689e31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x689e31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x689e34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc0000000, 4)` | Floating-point less-than |
| 575 | `0x689e34` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xc0000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 576 | `0x689e3c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 577 | `0x689e3f` | **CBRANCH** | `` | `(ram, 0x689e54, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x689e41` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 579 | `0x689e41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fb2b8c...` | Store value to memory address |
| 580 | `0x689e41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x689e41` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x689e41` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x689e41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x689e48` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 585 | `0x689e48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 586 | `0x689e48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x689e48` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x689e48` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x689e48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x689e4f` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x689e5a` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 592 | `0x689e5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 593 | `0x689e5a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x689e5a` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x689e5a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x689e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x689e61` | **FLOAT_MULT** | `(unique, 0x1000051b, 4)` | `(unique, 0x10000541, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 598 | `0x689e67` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 599 | `0x689e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 600 | `0x689e67` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x689e67` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x689e67` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x689e67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x689e6a` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x689e6f` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x100006c5, 4), (const, 0x480, 4)` | Integer addition |
| 606 | `0x689e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 607 | `0x689e6f` | **CAST** | `(unique, 0x100006c5, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 608 | `0x689e6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x689e75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 610 | `0x689e77` | **CBRANCH** | `` | `(ram, 0x689f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x689e81` | **CALL** | `(unique, 0x100006cd, 10)` | `(ram, 0x60a820, 8), (const, 0x3, 4)` | Direct function call |
| 612 | `0x689e81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x689e81` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x689e81` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x689e81` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x689e81` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006cd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x689e86` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 618 | `0x689e86` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 619 | `0x689e91` | **CBRANCH** | `` | `(ram, 0x689f20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x689e97` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x100006f3, 4), (const, 0x18, 4)` | Integer addition |
| 621 | `0x689e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x689e97` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 623 | `0x689e97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x689e9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13a, 4)` | Direct function call |
| 625 | `0x689e9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x689e9c` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x689e9c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x689e9c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x689ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 630 | `0x689ea8` | **CBRANCH** | `` | `(ram, 0x689eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x689eaa` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 632 | `0x689eaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x689eaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x689ead` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 635 | `0x689eb8` | **CBRANCH** | `` | `(ram, 0x689eca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x689eba` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 637 | `0x689eba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x689eba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x689ebd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 640 | `0x689ec8` | **CBRANCH** | `` | `(ram, 0x689ee0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x689eca` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(unique, 0x10000703, 4), (const, 0x18, 4)` | Integer addition |
| 642 | `0x689eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x689eca` | **CAST** | `(unique, 0x10000703, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 644 | `0x689eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x689ed6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 646 | `0x689ed6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x689ed6` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x689ed6` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x689ed6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x689ee0` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 651 | `0x689ee0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x689ee0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x689ee0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x689ee0` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x689ee0` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x689ee0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x689ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x689ee3` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 659 | `0x689ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x689ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x689ee6` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 662 | `0x689ee6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x689ee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x689ee9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 665 | `0x689ef0` | **CBRANCH** | `` | `(ram, 0x689f18, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x689ef6` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 667 | `0x689ef6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x689ef6` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x689ef6` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x689ef6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x689eff` | **CALL** | `(unique, 0x10000717, 10)` | `(ram, 0x60a820, 8), (const, 0x3, 4)` | Direct function call |
| 672 | `0x689eff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x689eff` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x689eff` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x689eff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x689eff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000717, 10)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x689f05` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 678 | `0x689f0d` | **CALL** | `(unique, 0x10000721, 10)` | `(ram, 0x420800, 8), (const, 0x3f333333, 4), (unique, 0xa9...` | Direct function call |
| 679 | `0x689f0d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x689f0d` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x689f0d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x689f0d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x689f0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000721, 10)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x689f12` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 685 | `0x689f12` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 686 | `0x689f12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 687 | `0x689f12` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x689f12` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x689f12` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x689f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)