# P-code Listing: `FUN_0050afa0`

> **Function:** `FUN_0050afa0` | **Entry:** `0x50afa0` | **Total ops:** 719

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059ad20` | `0x59ad20` | — | [method.md](../FUN_0059ad20_0x59ad20/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_007f1170` | `0x7f1170` | — | [method.md](../FUN_007f1170_0x7f1170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50afa7` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x954, 4)` | Integer addition |
| 1 | `0x50afa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x50afa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50afad` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x50afad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x50afad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50afb8` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x50afb8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x50afbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x50afbd` | **CBRANCH** | `` | `(ram, 0x50afcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x50afc6` | **CALL** | `` | `(ram, 0x59ad20, 8), (register, 0x18, 4)` | Direct function call |
| 11 | `0x50afc6` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50afc6` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50afc6` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x50afcb` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x9a4, 4)` | Integer addition |
| 27 | `0x50afcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (ram, 0xb6ff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (ram, 0xb6ffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (ram, 0xb6ffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (ram, 0xb6ffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (ram, 0xb6ffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (ram, 0xb6ffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (ram, 0xb6ffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (ram, 0xb6ffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (ram, 0xb6ffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x50afcb` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x50afcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x50afd1` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 45 | `0x50afd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x50afd1` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x50afd1` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x50afd1` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50afd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x50afd4` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 63 | `0x50afd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x50afd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x50afda` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 66 | `0x50afda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x50afda` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50afda` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50afda` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x50afda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x50afdd` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 84 | `0x50afdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x50afdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x50afe3` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 87 | `0x50afe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x50afe3` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x50afe3` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x50afe3` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x50afe3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x50afe6` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 105 | `0x50afe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x50afe6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x50afec` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 108 | `0x50afec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x50afef` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x50afef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x50afef` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x50afef` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x50afef` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x50afef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x50aff2` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 128 | `0x50aff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x50aff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x50aff8` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 131 | `0x50aff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 132 | `0x50aff8` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x50aff8` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x50aff8` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x50aff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x50affb` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 149 | `0x50affb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x50affb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x50b001` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 152 | `0x50b001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x50b004` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 154 | `0x50b004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 155 | `0x50b004` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x50b004` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x50b004` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x50b004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x50b007` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 172 | `0x50b007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x50b007` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x50b00e` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 175 | `0x50b00e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x50b00e` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x50b00e` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x50b00e` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x50b00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x50b011` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 193 | `0x50b011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x50b011` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x50b018` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 196 | `0x50b018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x50b01b` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 198 | `0x50b01b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 199 | `0x50b01b` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x50b01b` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x50b01b` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x50b01b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x50b01e` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x99c, 4)` | Integer addition |
| 216 | `0x50b01e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x50b01e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x50b024` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 219 | `0x50b024` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 220 | `0x50b024` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x50b024` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x50b024` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x50b024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x50b027` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x974, 4)` | Integer addition |
| 237 | `0x50b027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x50b027` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x50b02d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 240 | `0x50b02d` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x50b02d` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x50b02d` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x50b02f` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x978, 4)` | Integer addition |
| 256 | `0x50b02f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x50b02f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x50b035` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x50b035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 260 | `0x50b035` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x50b035` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x50b035` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x50b035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x50b038` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x97c, 4)` | Integer addition |
| 277 | `0x50b038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x50b038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x50b03e` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 280 | `0x50b03e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 281 | `0x50b03e` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x50b03e` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x50b03e` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x50b03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x50b046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x50b046` | **INT_AND** | `(unique, 0x10000035, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 299 | `0x50b048` | **CBRANCH** | `` | `(ram, 0x50b070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x50b04a` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 301 | `0x50b052` | **COPY** | `(ram, 0xb6ffb4, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x50b05c` | **COPY** | `(ram, 0xb6ffb8, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x50b066` | **COPY** | `(ram, 0xb6ffbc, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x50b070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 305 | `0x50b070` | **INT_AND** | `(unique, 0x10000039, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x2, 4)` | Bitwise AND |
| 306 | `0x50b070` | **MULTIEQUAL** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (ram, 0xb6ffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x50b070` | **MULTIEQUAL** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (ram, 0xb6ffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x50b070` | **MULTIEQUAL** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (ram, 0xb6ffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x50b070` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x50b072` | **CBRANCH** | `` | `(ram, 0x50b09a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x50b074` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 312 | `0x50b07c` | **COPY** | `(ram, 0xb6ffa8, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x50b086` | **COPY** | `(ram, 0xb6ffac, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x50b090` | **COPY** | `(ram, 0xb6ffb0, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x50b09a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 316 | `0x50b09a` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x4, 4)` | Bitwise AND |
| 317 | `0x50b09a` | **MULTIEQUAL** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (ram, 0xb6ffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x50b09a` | **MULTIEQUAL** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (ram, 0xb6ffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x50b09a` | **MULTIEQUAL** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (ram, 0xb6ffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x50b09a` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x50b09c` | **CBRANCH** | `` | `(ram, 0x50b0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x50b09e` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 323 | `0x50b0a6` | **COPY** | `(ram, 0xb6ff9c, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x50b0b0` | **COPY** | `(ram, 0xb6ffa0, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x50b0ba` | **COPY** | `(ram, 0xb6ffa4, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x50b0c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000041, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 327 | `0x50b0c4` | **INT_AND** | `(unique, 0x10000041, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x8, 4)` | Bitwise AND |
| 328 | `0x50b0c4` | **MULTIEQUAL** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (ram, 0xb6ff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x50b0c4` | **MULTIEQUAL** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (ram, 0xb6ffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x50b0c4` | **MULTIEQUAL** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (ram, 0xb6ffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x50b0c4` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x50b0c6` | **CBRANCH** | `` | `(ram, 0x50b0ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x50b0c8` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 334 | `0x50b0d0` | **COPY** | `(ram, 0xb6ff90, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x50b0da` | **COPY** | `(ram, 0xb6ff94, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x50b0e4` | **COPY** | `(ram, 0xb6ff98, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x50b0ee` | **MULTIEQUAL** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x50b0ee` | **MULTIEQUAL** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x50b0ee` | **MULTIEQUAL** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x50b0ee` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x50b0f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x50b0fc` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(ram, 0xb6ffb4, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x50b100` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 344 | `0x50b100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x50b100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x50b109` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 347 | `0x50b109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x50b109` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x50b110` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(ram, 0xb6ffb8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 350 | `0x50b11e` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(ram, 0xb6ffbc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 351 | `0x50b124` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x50b128` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x50b12a` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000a2, 4)` | Floating-point addition |
| | | | | | |
| 354 | `0x50b12e` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (unique, 0x10000086, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x50b130` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 356 | `0x50b138` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x50b146` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | Floating-point less-than |
| | | | | | |
| 358 | `0x50b14b` | **CBRANCH** | `` | `(ram, 0x50b169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x50b155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffb4, 4)` | Store value to memory address |
| 360 | `0x50b155` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x50b155` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x50b155` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x50b15d` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 375 | `0x50b15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffb8, 4)` | Store value to memory address |
| 376 | `0x50b15d` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x50b15d` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x50b15d` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x50b15d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x50b166` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 391 | `0x50b166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffbc, 4)` | Store value to memory address |
| 392 | `0x50b166` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x50b166` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x50b166` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x50b166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x50b169` | **MULTIEQUAL** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x50b169` | **MULTIEQUAL** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (ram, 0xb6ff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (ram, 0xb6ffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (ram, 0xb6ffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (ram, 0xb6ffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (ram, 0xb6ffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (ram, 0xb6ffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x50b169` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x50b171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 418 | `0x50b177` | **FLOAT_SUB** | `(unique, 0x100000cb, 4)` | `(ram, 0xb6ffa8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x50b17b` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 420 | `0x50b17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x50b17b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x50b184` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 423 | `0x50b184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x50b184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x50b18b` | **FLOAT_SUB** | `(unique, 0x100000f3, 4)` | `(ram, 0xb6ffac, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 426 | `0x50b199` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(ram, 0xb6ffb0, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 427 | `0x50b1a3` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x50b1af` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e3, 4)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x50b1b3` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f3, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x50b1b5` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000df, 4)` | Floating-point addition |
| | | | | | |
| 431 | `0x50b1b9` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cb, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x50b1bb` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000db, 4)` | Floating-point addition |
| | | | | | |
| 433 | `0x50b1bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d3, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 434 | `0x50b1cc` | **CBRANCH** | `` | `(ram, 0x50b1ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x50b1d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffa8, 4)` | Store value to memory address |
| 436 | `0x50b1d6` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x50b1d6` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x50b1d6` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x50b1de` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 448 | `0x50b1de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffac, 4)` | Store value to memory address |
| 449 | `0x50b1de` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x50b1de` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x50b1de` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x50b1de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x50b1e7` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 461 | `0x50b1e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffb0, 4)` | Store value to memory address |
| 462 | `0x50b1e7` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x50b1e7` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x50b1e7` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x50b1e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (ram, 0xb6ff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (ram, 0xb6ffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (ram, 0xb6ffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x50b1ea` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x50b1f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 482 | `0x50b1f8` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(ram, 0xb6ff9c, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 483 | `0x50b1fc` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 484 | `0x50b1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x50b1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x50b205` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 487 | `0x50b205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x50b205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x50b20c` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(ram, 0xb6ffa0, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 490 | `0x50b21a` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(ram, 0xb6ffa4, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 491 | `0x50b220` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 492 | `0x50b224` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000013c, 4)` | Floating-point multiplication |
| | | | | | |
| 493 | `0x50b226` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000128, 4)` | Floating-point addition |
| | | | | | |
| 494 | `0x50b22a` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x50b22c` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000124, 4)` | Floating-point addition |
| | | | | | |
| 496 | `0x50b22e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011c, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 497 | `0x50b23d` | **CBRANCH** | `` | `(ram, 0x50b25b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x50b247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ff9c, 4)` | Store value to memory address |
| 499 | `0x50b247` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x50b247` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x50b247` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x50b247` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x50b247` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x50b247` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x50b247` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x50b247` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x50b24f` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 508 | `0x50b24f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffa0, 4)` | Store value to memory address |
| 509 | `0x50b24f` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x50b24f` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x50b24f` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x50b24f` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x50b24f` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x50b24f` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x50b24f` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x50b24f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x50b258` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 518 | `0x50b258` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ffa4, 4)` | Store value to memory address |
| 519 | `0x50b258` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x50b258` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x50b258` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x50b258` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x50b258` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x50b258` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x50b258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x50b25b` | **MULTIEQUAL** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x50b25b` | **MULTIEQUAL** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x50b25b` | **MULTIEQUAL** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x50b25b` | **MULTIEQUAL** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x50b25b` | **MULTIEQUAL** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x50b25b` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x50b263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x50b269` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(ram, 0xb6ff90, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 534 | `0x50b26d` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 535 | `0x50b26d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x50b26d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x50b276` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 538 | `0x50b276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x50b276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x50b27d` | **FLOAT_SUB** | `(unique, 0x10000179, 4)` | `(ram, 0xb6ff94, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 541 | `0x50b28b` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(ram, 0xb6ff98, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 542 | `0x50b291` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000169, 4), (unique, 0x10000169, 4)` | Floating-point multiplication |
| | | | | | |
| 543 | `0x50b295` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000179, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x50b297` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000165, 4)` | Floating-point addition |
| | | | | | |
| 545 | `0x50b29b` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000151, 4)` | Floating-point multiplication |
| | | | | | |
| 546 | `0x50b29d` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000161, 4)` | Floating-point addition |
| | | | | | |
| 547 | `0x50b29f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000159, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 548 | `0x50b2ae` | **CBRANCH** | `` | `(ram, 0x50b2cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x50b2b8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (ram, 0xb6ff90, 4)` | Store value to memory address |
| 550 | `0x50b2b8` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x50b2b8` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x50b2b8` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x50b2b8` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x50b2b8` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x50b2c0` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 556 | `0x50b2c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ff94, 4)` | Store value to memory address |
| 557 | `0x50b2c0` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x50b2c0` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x50b2c0` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x50b2c0` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x50b2c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x50b2c9` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 563 | `0x50b2c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6ff98, 4)` | Store value to memory address |
| 564 | `0x50b2c9` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x50b2c9` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x50b2c9` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x50b2c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x50b2cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x50b2cc` | **MULTIEQUAL** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x50b2cc` | **MULTIEQUAL** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x50b2cc` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x50b2d3` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 573 | `0x50b2d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x50b2d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x50b2db` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 576 | `0x50b2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x50b2db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x50b2e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 579 | `0x50b2eb` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 580 | `0x50b2eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x50b2eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x50b2f4` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 583 | `0x50b2f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x50b2f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x50b2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 586 | `0x50b305` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 587 | `0x50b305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x50b305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x50b30e` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 590 | `0x50b30e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x50b30e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x50b319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 593 | `0x50b321` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 594 | `0x50b321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x50b321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x50b32a` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 597 | `0x50b32a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x50b32a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x50b333` | **CALL** | `` | `(ram, 0x7f18a0, 8), (register, 0x18, 4)` | Direct function call |
| 600 | `0x50b333` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x50b333` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(unique, 0x17200, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x50b333` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x50b33d` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 616 | `0x50b33d` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x50b33d` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x50b33d` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x50b343` | **CALL** | `` | `(ram, 0x7f1170, 8), (unique, 0x17200, 4)` | Direct function call |
| 632 | `0x50b343` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x50b343` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x50b343` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x50b348` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x4, 4), (const, 0x971, 4)` | Integer addition |
| 648 | `0x50b348` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 649 | `0x50b348` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x50b351` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 651 | `0x50b355` | **CBRANCH** | `` | `(ram, 0x50b372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x50b35b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 653 | `0x50b35d` | **CBRANCH** | `` | `(ram, 0x50b372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x50b366` | **CALL** | `` | `(ram, 0x59ad20, 8), (register, 0x18, 4)` | Direct function call |
| 655 | `0x50b366` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x50b366` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x50b366` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x50b36b` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x971, 4)` | Integer addition |
| 671 | `0x50b36b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 672 | `0x50b36b` | **INDIRECT** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x50b36b` | **INDIRECT** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x50b36b` | **INDIRECT** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x50b36b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x50b372` | **MULTIEQUAL** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4), (ram, 0x8ccc78, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x50b372` | **MULTIEQUAL** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4), (ram, 0x8ccc7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4), (ram, 0xb6ff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4), (ram, 0xb6ff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4), (ram, 0xb6ff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4), (ram, 0xb6ff9c, 4), (ram, 0xb6ff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4), (ram, 0xb6ffa0, 4), (ram, 0xb6ffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4), (ram, 0xb6ffa4, 4), (ram, 0xb6ffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4), (ram, 0xb6ffa8, 4), (ram, 0xb6ffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4), (ram, 0xb6ffac, 4), (ram, 0xb6ffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4), (ram, 0xb6ffb0, 4), (ram, 0xb6ffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4), (ram, 0xb6ffb4, 4), (ram, 0xb6ffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4), (ram, 0xb6ffb8, 4), (ram, 0xb6ffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4), (ram, 0xb6ffbc, 4), (ram, 0xb6ffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x50b372` | **MULTIEQUAL** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4), (ram, 0xb6ffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 703 | `0x50b377` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 704 | `0x50b377` | **COPY** | `(ram, 0x8ccc78, 4)` | `(ram, 0x8ccc78, 4)` | Direct copy/assignment of a value |
| 705 | `0x50b377` | **COPY** | `(ram, 0x8ccc7c, 4)` | `(ram, 0x8ccc7c, 4)` | Direct copy/assignment of a value |
| 706 | `0x50b377` | **COPY** | `(ram, 0xb6ff90, 4)` | `(ram, 0xb6ff90, 4)` | Direct copy/assignment of a value |
| 707 | `0x50b377` | **COPY** | `(ram, 0xb6ff94, 4)` | `(ram, 0xb6ff94, 4)` | Direct copy/assignment of a value |
| 708 | `0x50b377` | **COPY** | `(ram, 0xb6ff98, 4)` | `(ram, 0xb6ff98, 4)` | Direct copy/assignment of a value |
| 709 | `0x50b377` | **COPY** | `(ram, 0xb6ff9c, 4)` | `(ram, 0xb6ff9c, 4)` | Direct copy/assignment of a value |
| 710 | `0x50b377` | **COPY** | `(ram, 0xb6ffa0, 4)` | `(ram, 0xb6ffa0, 4)` | Direct copy/assignment of a value |
| 711 | `0x50b377` | **COPY** | `(ram, 0xb6ffa4, 4)` | `(ram, 0xb6ffa4, 4)` | Direct copy/assignment of a value |
| 712 | `0x50b377` | **COPY** | `(ram, 0xb6ffa8, 4)` | `(ram, 0xb6ffa8, 4)` | Direct copy/assignment of a value |
| 713 | `0x50b377` | **COPY** | `(ram, 0xb6ffac, 4)` | `(ram, 0xb6ffac, 4)` | Direct copy/assignment of a value |
| 714 | `0x50b377` | **COPY** | `(ram, 0xb6ffb0, 4)` | `(ram, 0xb6ffb0, 4)` | Direct copy/assignment of a value |
| 715 | `0x50b377` | **COPY** | `(ram, 0xb6ffb4, 4)` | `(ram, 0xb6ffb4, 4)` | Direct copy/assignment of a value |
| 716 | `0x50b377` | **COPY** | `(ram, 0xb6ffb8, 4)` | `(ram, 0xb6ffb8, 4)` | Direct copy/assignment of a value |
| 717 | `0x50b377` | **COPY** | `(ram, 0xb6ffbc, 4)` | `(ram, 0xb6ffbc, 4)` | Direct copy/assignment of a value |
| 718 | `0x50b377` | **COPY** | `(ram, 0xb6ffc0, 4)` | `(ram, 0xb6ffc0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |