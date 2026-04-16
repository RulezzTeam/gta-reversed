_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004a258e`

> **Function:** `FUN_004a258e` | **Entry:** `0x4a258e` | **Total ops:** 1165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a93c0` | `0x4a93c0` | — | [method.md](../FUN_004a93c0_0x4a93c0/method.md) | No |
| `FUN_004a9400` | `0x4a9400` | — | [method.md](../FUN_004a9400_0x4a9400/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004a9dc0` | `0x4a9dc0` | — | [method.md](../FUN_004a9dc0_0x4a9dc0/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |
| `FUN_007eddf0` | `0x7eddf0` | — | [method.md](../FUN_007eddf0_0x7eddf0/method.md) | No |
| `FUN_004a1660` | `0x4a1660` | — | [method.md](../FUN_004a1660_0x4a1660/method.md) | No |
| `FUN_004a21d0` | `0x4a21d0` | — | [method.md](../FUN_004a21d0_0x4a21d0/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a258e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a93c0, 8)` | Direct function call |
| 1 | `0x4a258e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4a258e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4a258e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4a258e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4a258e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a258e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a258e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a258e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a258e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4a258e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4a258e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a258e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4a258e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4a258e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4a258e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4a258e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4a2595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4a2597` | **CBRANCH** | `` | `(ram, 0x4a25c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4a2599` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x4a2599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4a2599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4a259c` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x17200, 4), (const, 0x62, 4)` | Integer addition |
| 23 | `0x4a259c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4a259c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 25 | `0x4a259c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x4a259c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4a25a0` | **CBRANCH** | `` | `(ram, 0x4a2b10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4a25ab` | **CALL** | `` | `(ram, 0x4a9400, 8)` | Direct function call |
| 29 | `0x4a25ab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4a25ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a25ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4a25ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4a25ab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4a25ab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4a25ab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4a25ab` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4a25ab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4a25ab` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4a25ab` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4a25ab` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4a25ab` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4a25ab` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4a25ab` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a25ab` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4a25b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a93c0, 8)` | Direct function call |
| 46 | `0x4a25b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4a25b6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a25b6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a25b6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4a25b6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4a25b6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4a25b6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4a25b6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4a25b6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4a25b6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4a25b6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a25b6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4a25b6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4a25b6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4a25b6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4a25b6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4a25bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x4a25bf` | **CBRANCH** | `` | `(ram, 0x4a2b10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4a25c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4a25c5` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4a25c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 82 | `0x4a25c7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4a25c7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4a25c7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4a25c7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4a25c7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4a25c7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4a25c7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4a25c7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4a25c7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4a25c7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4a25c7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4a25c7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4a25c7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4a25c7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4a25c7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4a25c7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4a25c7` | **COPY** | `(unique, 0x100006cb, 4)` | `(unique, 0x100006df, 4)` | Direct copy/assignment of a value |
| 99 | `0x4a25c7` | **CAST** | `(unique, 0x100006df, 4)` | `(stack, 0x44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4a25d2` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 101 | `0x4a25e0` | **INT2FLOAT** | `(unique, 0x1000010a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 102 | `0x4a25e4` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x1000010a, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x4a25ea` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x4a25f0` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x100006e3, 4), (const, 0x40, 4)` | Integer addition |
| 105 | `0x4a25f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4a25f0` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x4a25f0` | **CAST** | `(unique, 0x100006e3, 4)` | `(stack, 0x44, 4)` | Type cast without changing bit representation |
| 108 | `0x4a25f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4a25f3` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x100006eb, 4), (const, 0x3c, 4)` | Integer addition |
| 110 | `0x4a25f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4a25f3` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 112 | `0x4a25f3` | **CAST** | `(unique, 0x100006eb, 4)` | `(stack, 0x44, 4)` | Type cast without changing bit representation |
| 113 | `0x4a25f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4a25f6` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x100006f3, 4), (const, 0x18, 4)` | Integer addition |
| 115 | `0x4a25f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4a25f6` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 117 | `0x4a25f6` | **CAST** | `(unique, 0x100006f3, 4)` | `(stack, 0x54, 4)` | Type cast without changing bit representation |
| 118 | `0x4a25f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4a25f9` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 120 | `0x4a25f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x4a25f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4a2600` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x4a2600` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 124 | `0x4a2600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4a2603` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 126 | `0x4a2603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4a2603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4a2606` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 129 | `0x4a2606` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 130 | `0x4a2606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4a2611` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 132 | `0x4a2611` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4a2611` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4a2611` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4a2611` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4a2611` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4a2611` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4a2611` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4a2611` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4a2611` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4a2611` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4a2611` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4a2611` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4a2611` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4a2611` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4a2611` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4a2611` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4a2616` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 149 | `0x4a2616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 150 | `0x4a2616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4a2622` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 152 | `0x4a2622` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4a2622` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4a2622` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4a2622` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4a2622` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4a2622` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4a2622` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4a2622` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4a2622` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4a2622` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4a2622` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a2622` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a2622` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a2622` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4a2622` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4a2622` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x4a2627` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(register, 0x18, 4), (const, 0x2d, 4)` | Integer addition |
| 169 | `0x4a2627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 170 | `0x4a2627` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4a2633` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 172 | `0x4a2633` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4a2633` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4a2633` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4a2633` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4a2633` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4a2633` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4a2633` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4a2633` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4a2633` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4a2633` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4a2633` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4a2633` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4a2633` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4a2633` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4a2633` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4a2633` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x4a2638` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 189 | `0x4a2638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 190 | `0x4a2638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4a2644` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 192 | `0x4a2644` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4a2644` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4a2644` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4a2644` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4a2644` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4a2644` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4a2644` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4a2644` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4a2644` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4a2644` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4a2644` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4a2644` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4a2644` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4a2644` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4a2644` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4a2644` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x4a2649` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 209 | `0x4a2649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 210 | `0x4a2649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4a2655` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 212 | `0x4a2655` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4a2655` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4a2655` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4a2655` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4a2655` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4a2655` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4a2655` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4a2655` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4a2655` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4a2655` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4a2655` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4a2655` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4a2655` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4a2655` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4a2655` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4a2655` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x4a265a` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 229 | `0x4a265a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 230 | `0x4a265a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x4a2666` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 232 | `0x4a2666` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4a2666` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4a2666` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4a2666` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4a2666` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4a2666` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4a2666` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4a2666` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4a2666` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4a2666` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4a2666` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4a2666` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4a2666` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4a2666` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4a2666` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4a2666` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4a266b` | **INT_ADD** | `(unique, 0x1000071f, 4)` | `(register, 0x18, 4), (const, 0x31, 4)` | Integer addition |
| 249 | `0x4a266b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 250 | `0x4a266b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4a266e` | **SUBPIECE** | `(stack, 0x5c, 1)` | `(stack, 0x5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 252 | `0x4a2672` | **INT_ADD** | `(unique, 0x10000723, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 253 | `0x4a2672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x5c, 1)` | Store value to memory address |
| 254 | `0x4a2672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000723, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4a2675` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 256 | `0x4a2675` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4a2675` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4a2675` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4a2675` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4a2675` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4a2675` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4a2675` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4a2675` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4a2675` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4a2675` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4a2675` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4a2675` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4a2675` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4a2675` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4a2675` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4a2675` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4a2680` | **INT_SREM** | `(unique, 0x10000727, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 273 | `0x4a2680` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000727, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4a2696` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 275 | `0x4a2696` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4a2696` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4a2696` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4a2696` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4a2696` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4a2696` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4a2696` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4a2696` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4a2696` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4a2696` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4a2696` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4a2696` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4a2696` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4a2696` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4a2696` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4a2696` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x4a269b` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 292 | `0x4a269b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 293 | `0x4a269b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x4a269e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 295 | `0x4a269e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4a269e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4a269e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4a269e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4a269e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4a269e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4a269e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4a269e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4a269e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4a269e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4a269e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4a269e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4a269e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4a269e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4a269e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4a269e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x4a26a9` | **INT_SREM** | `(unique, 0x1000072f, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 312 | `0x4a26a9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4a26bf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 314 | `0x4a26bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4a26bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4a26bf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4a26bf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4a26bf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4a26bf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4a26bf` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4a26bf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4a26bf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4a26bf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4a26bf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4a26bf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4a26bf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4a26bf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4a26bf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4a26bf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x4a26c4` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(register, 0x18, 4), (const, 0x33, 4)` | Integer addition |
| 331 | `0x4a26c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 332 | `0x4a26c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4a26c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 334 | `0x4a26c7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4a26c7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4a26c7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4a26c7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4a26c7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4a26c7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4a26c7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4a26c7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4a26c7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4a26c7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4a26c7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4a26c7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4a26c7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4a26c7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4a26c7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4a26c7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x4a26d2` | **INT_SREM** | `(unique, 0x10000737, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 351 | `0x4a26d2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000737, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4a26e8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 353 | `0x4a26e8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4a26e8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4a26e8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4a26e8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4a26e8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4a26e8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4a26e8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4a26e8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4a26e8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4a26e8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4a26e8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4a26e8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4a26e8` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4a26e8` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4a26e8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4a26e8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x4a26ed` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 370 | `0x4a26ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 371 | `0x4a26ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4a26fa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 373 | `0x4a26fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4a26fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4a26fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4a26fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4a26fa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4a26fa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4a26fa` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4a26fa` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4a26fa` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4a26fa` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4a26fa` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4a26fa` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4a26fa` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4a26fa` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4a26fa` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4a26fa` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x4a26ff` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(register, 0x18, 4), (const, 0x35, 4)` | Integer addition |
| 390 | `0x4a26ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 391 | `0x4a26ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4a2702` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 393 | `0x4a2702` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4a2702` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4a2702` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4a2702` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4a2702` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4a2702` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4a2702` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4a2702` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4a2702` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4a2702` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4a2702` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4a2702` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4a2702` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4a2702` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4a2702` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4a2702` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4a2702` | **COPY** | `(unique, 0x100006cf, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x4a270d` | **INT_SREM** | `(unique, 0x10000743, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 411 | `0x4a270d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4a270f` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 413 | `0x4a270f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x4a270f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4a2712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x4a271c` | **INT2FLOAT** | `(unique, 0x1000018e, 4)` | `(unique, 0x1000074b, 4)` | P-code operation |
| 417 | `0x4a271c` | **CAST** | `(unique, 0x1000074b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x4a2720` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000018e, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x4a2726` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(unique, 0x100006cb, 4), (const, 0x54, 4)` | Integer addition |
| 420 | `0x4a2726` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x4a2726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x4a2729` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x100006cb, 4), (const, 0x50, 4)` | Integer addition |
| 423 | `0x4a2729` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x4a2729` | **FLOAT_SUB** | `(unique, 0x10000182, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 425 | `0x4a2729` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x4a272c` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x10000182, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x4a272e` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(unique, 0x100006cb, 4), (const, 0x50, 4)` | Integer addition |
| 428 | `0x4a272e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x4a272e` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000172, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 430 | `0x4a272e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4a2731` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 432 | `0x4a2731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 433 | `0x4a2731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x4a2735` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| 435 | `0x4a2735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 436 | `0x4a2735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x4a2738` | **CBRANCH** | `` | `(ram, 0x4a2743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x4a273e` | **CALL** | `` | `(ram, 0x4a9dc0, 8), (stack, 0x48, 4)` | Direct function call |
| 439 | `0x4a273e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4a273e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4a273e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4a273e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4a273e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4a273e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4a273e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4a273e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4a273e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4a273e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4a273e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4a273e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4a273e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4a273e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4a273e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4a273e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x4a2743` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(unique, 0x100006cb, 4), (const, 0x4, 4)` | Integer addition |
| 456 | `0x4a2743` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4a2743` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(register, 0x8, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4a2743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x4a2746` | **FLOAT_ABS** | `(unique, 0x1000019e, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 475 | `0x4a2748` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000019e, 4), (const, 0x3a83126f, 4)` | Floating-point less-than |
| | | | | | |
| 476 | `0x4a2753` | **CBRANCH** | `` | `(ram, 0x4a283c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x4a2759` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 478 | `0x4a2759` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4a2759` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4a2759` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4a2759` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4a2759` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4a2759` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4a2759` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4a2759` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4a2759` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4a2759` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4a2759` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4a2759` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4a2759` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4a2759` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4a2759` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4a2759` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x4a2764` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 495 | `0x4a276a` | **INT2FLOAT** | `(unique, 0x100001ca, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 496 | `0x4a276e` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ca, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x4a2774` | **FLOAT_SUB** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 498 | `0x4a277e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 499 | `0x4a277e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4a277e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4a277e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4a277e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4a277e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4a277e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4a277e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4a277e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4a277e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4a277e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4a277e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4a277e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4a277e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4a277e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4a277e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4a277e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100001c2, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x4a2789` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 516 | `0x4a278f` | **INT2FLOAT** | `(unique, 0x100001ea, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 517 | `0x4a2793` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100001ea, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x4a2799` | **FLOAT_SUB** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x4a27a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 520 | `0x4a27a3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4a27a3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4a27a3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4a27a3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4a27a3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4a27a3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4a27a3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4a27a3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4a27a3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4a27a3` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x100001e2, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4a27a3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4a27a3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4a27a3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4a27a3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4a27a3` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4a27a3` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x4a27ae` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 537 | `0x4a27b4` | **INT2FLOAT** | `(unique, 0x1000020a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 538 | `0x4a27b8` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000020a, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 539 | `0x4a27be` | **FLOAT_SUB** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 540 | `0x4a27c8` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(unique, 0x100006cb, 4), (const, 0x4, 4)` | Integer addition |
| 541 | `0x4a27c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x4a27c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x4a27cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 544 | `0x4a27d5` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000202, 4)` | Floating-point multiplication |
| | | | | | |
| 545 | `0x4a27dd` | **FLOAT_MULT** | `(unique, 0x1000046e, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | Floating-point multiplication |
| | | | | | |
| 546 | `0x4a27e3` | **FLOAT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x1000046e, 4), (unique, 0x1000021a, 4)` | Floating-point addition |
| | | | | | |
| 547 | `0x4a27ec` | **FLOAT_MULT** | `(unique, 0x10000462, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x4a27f0` | **FLOAT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000222, 4)` | Floating-point addition |
| | | | | | |
| 549 | `0x4a27f2` | **FLOAT_SQRT** | `(unique, 0x10000236, 4)` | `(unique, 0x1000022e, 4)` | Floating-point square root |
| | | | | | |
| 550 | `0x4a27f4` | **FLOAT_DIV** | `(unique, 0x10000797, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000236, 4)` | Floating-point division |
| 551 | `0x4a27f4` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x4a27fa` | **CBRANCH** | `` | `(ram, 0x4a281f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x4a2800` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 554 | `0x4a2800` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4a2800` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4a2800` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4a2800` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4a2800` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4a2800` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4a2800` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4a2800` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4a2800` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4a2800` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4a2800` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100006d3, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4a2800` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4a2800` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4a2800` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000202, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4a2800` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4a2800` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4a2800` | **COPY** | `(unique, 0x100006d3, 4)` | `(unique, 0x1000023a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x4a280b` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 572 | `0x4a2811` | **INT2FLOAT** | `(unique, 0x1000045a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 573 | `0x4a2815` | **FLOAT_MULT** | `(unique, 0x10000452, 4)` | `(unique, 0x1000045a, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 574 | `0x4a281b` | **FLOAT_MULT** | `(unique, 0x1000079f, 4)` | `(unique, 0x10000452, 4), (unique, 0x1000079b, 4)` | Floating-point multiplication |
| 575 | `0x4a281b` | **CAST** | `(unique, 0x1000079b, 4)` | `(stack, 0x48, 4)` | Type cast without changing bit representation |
| 576 | `0x4a281b` | **CAST** | `(unique, 0x1000044a, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x4a281f` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x100006cb, 4), (const, 0x4, 4)` | Integer addition |
| 578 | `0x4a281f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x4a281f` | **MULTIEQUAL** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000044a, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4a281f` | **FLOAT_MULT** | `(unique, 0x10000242, 4)` | `(unique, 0x100007a7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 581 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x10000202, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4a281f` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x4a281f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| 598 | `0x4a281f` | **CAST** | `(unique, 0x100007a7, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x4a2826` | **FLOAT_MULT** | `(unique, 0x1000024a, 4)` | `(stack, 0x5c, 4), (unique, 0x10000242, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x4a2830` | **FLOAT_MULT** | `(unique, 0x10000256, 4)` | `(stack, 0x44, 4), (unique, 0x10000242, 4)` | Floating-point multiplication |
| | | | | | |
| 601 | `0x4a2836` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000242, 4), (stack, 0x54, 4)` | Floating-point multiplication |
| | | | | | |
| 602 | `0x4a283a` | **BRANCH** | `` | `(ram, 0x4a28b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 603 | `0x4a283c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 604 | `0x4a283c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4a283c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4a283c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4a283c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4a283c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4a283c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4a283c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4a283c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4a283c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4a283c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4a283c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4a283c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4a283c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4a283c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4a283c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4a283c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x4a2847` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 621 | `0x4a284d` | **INT2FLOAT** | `(unique, 0x100004be, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 622 | `0x4a2851` | **FLOAT_MULT** | `(unique, 0x1000049a, 4)` | `(unique, 0x100004be, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 623 | `0x4a2857` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(unique, 0x100006cb, 4), (const, 0x14, 4)` | Integer addition |
| 624 | `0x4a2857` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x4a2857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x4a285a` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(unique, 0x100006cb, 4), (const, 0x8, 4)` | Integer addition |
| 627 | `0x4a285a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x4a285a` | **FLOAT_SUB** | `(unique, 0x100004b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 629 | `0x4a285a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x4a285d` | **FLOAT_MULT** | `(unique, 0x100004a2, 4)` | `(unique, 0x100004b2, 4), (unique, 0x1000049a, 4)` | Floating-point multiplication |
| | | | | | |
| 631 | `0x4a285f` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(unique, 0x100006cb, 4), (const, 0x8, 4)` | Integer addition |
| 632 | `0x4a285f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x4a285f` | **FLOAT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004a2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 634 | `0x4a285f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x4a2866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 636 | `0x4a2866` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4a2866` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4a2866` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4a2866` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4a2866` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4a2866` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4a2866` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4a2866` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4a2866` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4a2866` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4a2866` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4a2866` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4a2866` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4a2866` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4a2866` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4a2866` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x100004aa, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x4a2871` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 653 | `0x4a2877` | **INT2FLOAT** | `(unique, 0x100004f6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 654 | `0x4a287b` | **FLOAT_MULT** | `(unique, 0x100004d2, 4)` | `(unique, 0x100004f6, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 655 | `0x4a2881` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x100006cb, 4), (const, 0x18, 4)` | Integer addition |
| 656 | `0x4a2881` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x4a2881` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x4a2884` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(unique, 0x100006cb, 4), (const, 0xc, 4)` | Integer addition |
| 659 | `0x4a2884` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x4a2884` | **FLOAT_SUB** | `(unique, 0x100004ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 661 | `0x4a2884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x4a2887` | **FLOAT_MULT** | `(unique, 0x100004da, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004d2, 4)` | Floating-point multiplication |
| | | | | | |
| 663 | `0x4a2889` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x100006cb, 4), (const, 0xc, 4)` | Integer addition |
| 664 | `0x4a2889` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x4a2889` | **FLOAT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x100004da, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 666 | `0x4a2889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x4a2890` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 668 | `0x4a2890` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4a2890` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4a2890` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4a2890` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4a2890` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4a2890` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4a2890` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4a2890` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4a2890` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4a2890` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x100004e2, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4a2890` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4a2890` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4a2890` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4a2890` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4a2890` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4a2890` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x4a289b` | **INT_SREM** | `(unique, 0x1000077f, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 685 | `0x4a289b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x4a28a1` | **INT2FLOAT** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000783, 4)` | P-code operation |
| 687 | `0x4a28a1` | **CAST** | `(unique, 0x10000783, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x4a28a5` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(unique, 0x1000042a, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 689 | `0x4a28ab` | **INT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x100006cb, 4), (const, 0x1c, 4)` | Integer addition |
| 690 | `0x4a28ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x4a28ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x4a28ae` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x100006cb, 4), (const, 0x10, 4)` | Integer addition |
| 693 | `0x4a28ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x4a28ae` | **FLOAT_SUB** | `(unique, 0x1000042e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 695 | `0x4a28ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x4a28b1` | **FLOAT_MULT** | `(unique, 0x1000041a, 4)` | `(unique, 0x1000042e, 4), (unique, 0x10000422, 4)` | Floating-point multiplication |
| | | | | | |
| 697 | `0x4a28b3` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x100006cb, 4), (const, 0x10, 4)` | Integer addition |
| 698 | `0x4a28b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x4a28b3` | **FLOAT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x1000041a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 700 | `0x4a28b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x4a28b6` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000040e, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(unique, 0x10000256, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4a28b6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(unique, 0x1000024a, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 718 | `0x4a28be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 719 | `0x4a28c0` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(unique, 0x100006cb, 4), (const, 0x44, 4)` | Integer addition |
| 720 | `0x4a28c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x4a28c0` | **FLOAT_ADD** | `(unique, 0x100003c2, 4)` | `(stack, 0x5c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 722 | `0x4a28c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x4a28c7` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x100006cb, 4), (const, 0x48, 4)` | Integer addition |
| 724 | `0x4a28c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x4a28c7` | **FLOAT_ADD** | `(unique, 0x100003ea, 4)` | `(stack, 0x44, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 726 | `0x4a28c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x4a28cc` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x100006cb, 4), (const, 0x4c, 4)` | Integer addition |
| 728 | `0x4a28cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x4a28cc` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x10000262, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 730 | `0x4a28cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x4a28d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 732 | `0x4a28d1` | **FLOAT_MULT** | `(unique, 0x100003d2, 4)` | `(unique, 0x10000272, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 733 | `0x4a28d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 734 | `0x4a28d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x4a28d6` | **FLOAT_MULT** | `(unique, 0x10000372, 4)` | `(unique, 0x100003ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 736 | `0x4a28d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x4a28d9` | **FLOAT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x10000372, 4), (unique, 0x100003d2, 4)` | Floating-point addition |
| | | | | | |
| 738 | `0x4a28dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006cf, 4)` | Load value from memory address |
| 739 | `0x4a28dd` | **FLOAT_MULT** | `(unique, 0x10000392, 4)` | `(unique, 0x100003c2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 740 | `0x4a28df` | **FLOAT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x10000392, 4), (unique, 0x10000376, 4)` | Floating-point addition |
| | | | | | |
| 741 | `0x4a28e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x4a28e1` | **FLOAT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000382, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 743 | `0x4a28e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 744 | `0x4a28e4` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 745 | `0x4a28e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 746 | `0x4a28e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x4a28e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x4a28e9` | **FLOAT_MULT** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000272, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 749 | `0x4a28e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x4a28ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x4a28ee` | **FLOAT_MULT** | `(unique, 0x10000326, 4)` | `(unique, 0x100003ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 752 | `0x4a28ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x4a28f1` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x10000326, 4), (unique, 0x1000031a, 4)` | Floating-point addition |
| | | | | | |
| 754 | `0x4a28f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x4a28f5` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x100003c2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 756 | `0x4a28f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x4a28f8` | **FLOAT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (unique, 0x10000312, 4)` | Floating-point addition |
| | | | | | |
| 758 | `0x4a28fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x4a28fa` | **FLOAT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x100002fa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 760 | `0x4a28fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x4a28fd` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 762 | `0x4a28fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 763 | `0x4a28fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x4a2900` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x4a2900` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000272, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 766 | `0x4a2900` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x4a2905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x4a2905` | **FLOAT_MULT** | `(unique, 0x100003fe, 4)` | `(unique, 0x100003ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 769 | `0x4a2905` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x4a2908` | **FLOAT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100003fe, 4), (unique, 0x100002ae, 4)` | Floating-point addition |
| | | | | | |
| 771 | `0x4a290a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x4a290a` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(unique, 0x100003c2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 773 | `0x4a290a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x4a290d` | **FLOAT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002ba, 4)` | Floating-point addition |
| | | | | | |
| 775 | `0x4a290f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x4a290f` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 777 | `0x4a290f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x4a2912` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 779 | `0x4a2912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 780 | `0x4a2912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x4a2915` | **CBRANCH** | `` | `(ram, 0x4a2931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x4a2917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4c, 4)` | Load value from memory address |
| | | | | | |
| 783 | `0x4a2919` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 784 | `0x4a2919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x4a291e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 786 | `0x4a2920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x4a2920` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x4a2923` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 789 | `0x4a2923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 790 | `0x4a2923` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x4a2926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x4a2926` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x4a2929` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 794 | `0x4a2929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 795 | `0x4a2929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)