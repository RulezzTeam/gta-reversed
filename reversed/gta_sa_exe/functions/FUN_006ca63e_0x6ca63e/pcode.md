# P-code Listing: `FUN_006ca63e`

> **Function:** `FUN_006ca63e` | **Entry:** `0x6ca63e` | **Total ops:** 666

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f49a0` | `0x6f49a0` | — | [method.md](../FUN_006f49a0_0x6f49a0/method.md) | No |
| `FUN_0070bda0` | `0x70bda0` | — | [method.md](../FUN_0070bda0_0x70bda0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00721dc0` | `0x721dc0` | — | [method.md](../FUN_00721dc0_0x721dc0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_006dd130` | `0x6dd130` | — | [method.md](../FUN_006dd130_0x6dd130/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| float | float | — |
| int | int | — |
| short * | short | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca63e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ca643` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2 | `0x6ca643` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6ca643` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6ca643` | **MULTIEQUAL** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x6ca643` | **MULTIEQUAL** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (ram, 0x8d3400, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6ca643` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (stack, 0x138, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6ca643` | **MULTIEQUAL** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (stack, 0x140, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6ca64a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 23 | `0x6ca64a` | **CBRANCH** | `` | `(ram, 0x6ca6a3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6ca65f` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x18, 4), (const, 0x8c0, 4)` | Integer addition |
| 25 | `0x6ca65f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6ca665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x6ca669` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x18, 4), (const, 0x8c4, 4)` | Integer addition |
| 28 | `0x6ca669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6ca669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6ca66c` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x18, 4), (const, 0x8c8, 4)` | Integer addition |
| 31 | `0x6ca66c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6ca66c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6ca678` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x18, 4), (const, 0x8b4, 4)` | Integer addition |
| 34 | `0x6ca678` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6ca67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x6ca684` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x18, 4), (const, 0x8b8, 4)` | Integer addition |
| 37 | `0x6ca684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6ca684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6ca687` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x18, 4), (const, 0x8bc, 4)` | Integer addition |
| 40 | `0x6ca687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6ca687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6ca68d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x6ca693` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x648, 4)` | Integer addition |
| 44 | `0x6ca693` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x6ca693` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 46 | `0x6ca693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 47 | `0x6ca693` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6ca69e` | **CALL** | `` | `(ram, 0x6f49a0, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 49 | `0x6ca69e` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6ca69e` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6ca69e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ca69e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ca69e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6ca69e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6ca69e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ca69e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6ca69e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6ca69e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6ca69e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ca69e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ca69e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ca69e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ca69e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ca69e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ca69e` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ca69e` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6ca6a3` | **MULTIEQUAL** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6ca6a3` | **MULTIEQUAL** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (ram, 0x8d3400, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6ca6a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (stack, 0x138, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6ca6a3` | **MULTIEQUAL** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (stack, 0x140, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6ca6a3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6ca6a6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x6ca6a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x6ca6a7` | **CBRANCH** | `` | `(ram, 0x6ca643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6ca6a9` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 90 | `0x6ca6a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6ca6a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6ca6ac` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x18, 4), (const, 0x8b4, 4)` | Integer addition |
| 93 | `0x6ca6ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6ca6b2` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| 95 | `0x6ca6b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6ca6b2` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 97 | `0x6ca6b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6ca6b5` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 99 | `0x6ca6b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6ca6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6ca6b8` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x18, 4), (const, 0x60, 4)` | Integer addition |
| 102 | `0x6ca6b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6ca6b8` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 104 | `0x6ca6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6ca6bb` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 106 | `0x6ca6bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6ca6bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6ca6be` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 109 | `0x6ca6be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x6ca6be` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 111 | `0x6ca6be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6ca6c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 113 | `0x6ca6c9` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6ca6c9` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6ca6c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6ca6d3` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x18, 4), (const, 0x8b8, 4)` | Integer addition |
| 117 | `0x6ca6d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 118 | `0x6ca6d3` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6ca6d3` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6ca6d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6ca6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6ca6de` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x18, 4), (const, 0x8bc, 4)` | Integer addition |
| 123 | `0x6ca6de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 124 | `0x6ca6de` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ca6de` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6ca6de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6ca6de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6ca6e1` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 129 | `0x6ca6e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6ca6e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6ca6e4` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x18, 4), (const, 0x70, 4)` | Integer addition |
| 132 | `0x6ca6e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6ca6e4` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 134 | `0x6ca6e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6ca6e7` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x18, 4), (const, 0x8c0, 4)` | Integer addition |
| 136 | `0x6ca6e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6ca6ed` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 138 | `0x6ca6ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6ca6ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6ca6f0` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x18, 4), (const, 0x6c, 4)` | Integer addition |
| 141 | `0x6ca6f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6ca6f0` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 143 | `0x6ca6f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6ca6f3` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 145 | `0x6ca6f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6ca6f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6ca6f6` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| 148 | `0x6ca6f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6ca6f6` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 150 | `0x6ca6f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6ca701` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 152 | `0x6ca701` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6ca701` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6ca701` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x6ca70b` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x18, 4), (const, 0x8c4, 4)` | Integer addition |
| 156 | `0x6ca70b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 157 | `0x6ca70b` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6ca70b` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6ca70b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6ca70b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6ca71e` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x18, 4), (const, 0x8c8, 4)` | Integer addition |
| 162 | `0x6ca71e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 163 | `0x6ca71e` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ca71e` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6ca71e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6ca71e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x6ca73a` | **CALL** | `` | `(ram, 0x70bda0, 8)` | Direct function call |
| 168 | `0x6ca73a` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6ca73a` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6ca73a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6ca73a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x100000e2, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6ca73a` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100000ce, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6ca73a` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100000b2, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6ca73a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6ca73a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6ca73a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6ca73a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6ca73a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6ca73a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6ca73a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6ca73a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6ca73a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6ca73a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6ca73a` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6ca73a` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x6ca73f` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x18, 4), (const, 0x42b, 4)` | Integer addition |
| 187 | `0x6ca73f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x6ca73f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6ca748` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 190 | `0x6ca748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x6ca74a` | **CBRANCH** | `` | `(ram, 0x6ca937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x6ca750` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 193 | `0x6ca750` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6ca750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6ca754` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x6ca758` | **CBRANCH** | `` | `(ram, 0x6ca937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x6ca75e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x6ca762` | **CBRANCH** | `` | `(ram, 0x6ca937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x6ca768` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 200 | `0x6ca768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x6ca768` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6ca7af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 203 | `0x6ca7af` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6ca7af` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6ca7af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6ca7af` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6ca7af` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6ca7af` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6ca7af` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6ca7af` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6ca7af` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6ca7af` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6ca7af` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6ca7af` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6ca7af` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6ca7af` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6ca7af` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6ca7af` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6ca7af` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6ca7af` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x6ca7b8` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(stack, 0x48, 4), (const, 0x5c, 4)` | Integer addition |
| 222 | `0x6ca7b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x6ca7b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6ca7bb` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 225 | `0x6ca7bb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6ca7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x6ca7cf` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 228 | `0x6ca7cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x6ca7cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6ca7d2` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x6ca7dc` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 232 | `0x6ca7dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x6ca7dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6ca7e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x6ca7f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x6ca7fe` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 237 | `0x6ca7fe` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6ca7fe` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6ca7fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000174, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x17200, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x17200, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x10000393, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x10000397, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6ca7fe` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6ca7fe` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 256 | `0x6ca7fe` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x6ca803` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 258 | `0x6ca803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x6ca803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x6ca806` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x6ca80c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x6ca811` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 263 | `0x6ca811` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6ca811` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6ca811` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6ca811` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6ca811` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6ca811` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6ca811` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6ca811` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6ca811` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6ca811` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6ca811` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6ca811` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6ca811` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6ca811` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6ca811` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6ca811` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6ca811` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6ca811` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x6ca863` | **CALL** | `` | `(ram, 0x721dc0, 8)` | Direct function call |
| 282 | `0x6ca863` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6ca863` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6ca863` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6ca863` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6ca863` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6ca863` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6ca863` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6ca863` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6ca863` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6ca863` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6ca863` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6ca863` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6ca863` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6ca863` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6ca863` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6ca863` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6ca863` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6ca863` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x6ca86f` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 301 | `0x6ca86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x6ca86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6ca872` | **FLOAT_NEG** | `(unique, 0x100001bc, 4)` | `(stack, 0x58, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 304 | `0x6ca874` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x6ca888` | **FLOAT_NEG** | `(unique, 0x100001c4, 4)` | `(stack, 0x3c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 306 | `0x6ca88a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x6ca896` | **CALL** | `(unique, 0x10000423, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 308 | `0x6ca896` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6ca896` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6ca896` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6ca896` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6ca896` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6ca896` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6ca896` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100001c4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6ca896` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6ca896` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6ca896` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6ca896` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x100001bc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6ca896` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6ca896` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6ca896` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6ca896` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6ca896` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6ca896` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6ca896` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6ca896` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x6ca89b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x6ca8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x6ca8a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x6ca8ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6ca8ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x6ca8b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x6ca8bc` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 334 | `0x6ca8bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x6ca8bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x6ca8c1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x6ca8c9` | **CALL** | `(unique, 0x1000042b, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 338 | `0x6ca8c9` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6ca8c9` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6ca8c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x17200, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x17200, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x17200, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6ca8c9` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6ca8c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6ca8d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x6ca8d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6ca8d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x6ca8e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x6ca8e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x6ca8ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x6ca8f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x6ca8f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x6ca8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x6ca8f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x6ca923` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 368 | `0x6ca92f` | **CALL** | `` | `(ram, 0x721dc0, 8), (unique, 0x6600, 4), (const, 0xff, 4)...` | Direct function call |
| 369 | `0x6ca92f` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6ca92f` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6ca92f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6ca92f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6ca92f` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6ca92f` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6ca92f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6ca92f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6ca92f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6ca92f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6ca92f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6ca92f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6ca92f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6ca92f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6ca92f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6ca92f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6ca92f` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6ca92f` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x6ca937` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x18, 4), (const, 0xa00, 4)` | Integer addition |
| 388 | `0x6ca937` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x6ca937` | **MULTIEQUAL** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6ca937` | **MULTIEQUAL** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (ram, 0x8d3400, 4), (ram, 0x8d3400, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6ca937` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (stack, 0x138, 4), (stack, 0x138, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6ca937` | **MULTIEQUAL** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (stack, 0x140, 4), (stack, 0x140, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6ca937` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6ca93d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x6ca93f` | **CBRANCH** | `` | `(ram, 0x6caa93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x6ca945` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 411 | `0x6ca945` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x6ca945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6ca949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x6ca94d` | **CBRANCH** | `` | `(ram, 0x6ca9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x6ca97d` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 416 | `0x6ca97d` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6ca97d` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6ca97d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6ca97d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6ca97d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6ca97d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6ca97d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6ca97d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6ca97d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6ca97d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6ca97d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6ca97d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6ca97d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6ca97d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6ca97d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6ca97d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6ca97d` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6ca97d` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x6ca982` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 435 | `0x6ca982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x6ca982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6ca985` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x6ca98b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x6ca990` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x6ca998` | **COPY** | `(stack, 0x30, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x6ca9a0` | **COPY** | `(stack, 0x34, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x6ca9a8` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 443 | `0x6ca9a8` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6ca9a8` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6ca9a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6ca9a8` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x6ca9ad` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 462 | `0x6ca9ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x6ca9ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x6ca9b0` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x6ca9b6` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 466 | `0x6ca9b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x6ca9b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6ca9b9` | **FLOAT_MULT** | `(stack, 0x40, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x6ca9bf` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 470 | `0x6ca9bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x6ca9bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x6ca9c2` | **FLOAT_MULT** | `(stack, 0x3c, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x6ca9d0` | **FLOAT_SUB** | `(unique, 0x10000252, 4)` | `(unique, 0x1000023e, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 474 | `0x6ca9d6` | **BRANCH** | `` | `(ram, 0x6caa5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x6ca9db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x201, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x6ca9df` | **CBRANCH** | `` | `(ram, 0x6caa93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x6caa09` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x0, ...` | Direct function call |
| 478 | `0x6caa09` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6caa09` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6caa09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6caa09` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6caa09` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6caa09` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6caa09` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6caa09` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6caa09` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6caa09` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6caa09` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6caa09` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6caa09` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6caa09` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6caa09` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6caa09` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6caa09` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6caa09` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x6caa0e` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 497 | `0x6caa0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x6caa0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x6caa11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x6caa17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 501 | `0x6caa1c` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x6caa24` | **COPY** | `(stack, 0x30, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x6caa2c` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x6caa34` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 505 | `0x6caa34` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6caa34` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6caa34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6caa34` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6caa34` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6caa34` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6caa34` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6caa34` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6caa34` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6caa34` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6caa34` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6caa34` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6caa34` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6caa34` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6caa34` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6caa34` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6caa34` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6caa34` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x6caa39` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 524 | `0x6caa39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x6caa39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x6caa3c` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 527 | `0x6caa42` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 528 | `0x6caa42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x6caa42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x6caa4b` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 531 | `0x6caa4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x6caa4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x6caa5c` | **MULTIEQUAL** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6caa5c` | **MULTIEQUAL** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6caa5c` | **MULTIEQUAL** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (ram, 0x8d3400, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6caa5c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (stack, 0x138, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6caa5c` | **MULTIEQUAL** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (stack, 0x140, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6caa5c` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6caa5c` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x6caa74` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x11c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x6caa7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x6caa89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x6caa8e` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 555 | `0x6caa8e` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6caa8e` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6caa8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6caa8e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6caa8e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6caa8e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6caa8e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6caa8e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6caa8e` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000256, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6caa8e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6caa8e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6caa8e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6caa8e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6caa8e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6caa8e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6caa8e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6caa8e` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6caa8e` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x6caa93` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 574 | `0x6caa93` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x6caa93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 576 | `0x6caa93` | **MULTIEQUAL** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6caa93` | **MULTIEQUAL** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (ram, 0x8d3400, 4), (ram, 0x8d3400, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6caa93` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (stack, 0x138, 4), (stack, 0x138, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6caa93` | **MULTIEQUAL** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (stack, 0x140, 4), (stack, 0x140, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6caa93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6caa99` | **CBRANCH** | `` | `(ram, 0x6caab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x6caa9b` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 597 | `0x6caa9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x6caa9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x6caa9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000316, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 600 | `0x6caa9e` | **INT_AND** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 601 | `0x6caaa1` | **CBRANCH** | `` | `(ram, 0x6caab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x6caaa3` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 603 | `0x6caaa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 604 | `0x6caaa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x6caaac` | **CALL** | `` | `(ram, 0x6dd130, 8), (unique, 0x17200, 4)` | Direct function call |
| 606 | `0x6caaac` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6caaac` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6caaac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6caaac` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6caaac` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6caaac` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6caaac` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6caaac` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6caaac` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6caaac` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6caaac` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6caaac` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6caaac` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6caaac` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6caaac` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6caaac` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6caaac` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6caaac` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x6caab1` | **MULTIEQUAL** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4), (ram, 0x8d33fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6caab1` | **MULTIEQUAL** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (ram, 0x8d3400, 4), (ram, 0x8d3400, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6caab1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6caab1` | **MULTIEQUAL** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (stack, 0x138, 4), (stack, 0x138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x6caab5` | **COPY** | `(stack, 0x140, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x6caac0` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 643 | `0x6caac0` | **INDIRECT** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6caac0` | **INDIRECT** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6caac0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6caac0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6caac0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6caac0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6caac0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6caac0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6caac0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6caac0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6caac0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6caac0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6caac0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6caac0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6caac0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6caac0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6caac0` | **INDIRECT** | `(stack, 0x138, 4)` | `(stack, 0x138, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6caac0` | **INDIRECT** | `(stack, 0x140, 4)` | `(stack, 0x140, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x6caacf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x138, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x6caadd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 663 | `0x6caadd` | **COPY** | `(ram, 0x8d33fc, 4)` | `(ram, 0x8d33fc, 4)` | Direct copy/assignment of a value |
| 664 | `0x6caadd` | **COPY** | `(ram, 0x8d3400, 4)` | `(ram, 0x8d3400, 4)` | Direct copy/assignment of a value |
| 665 | `0x6caadd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |