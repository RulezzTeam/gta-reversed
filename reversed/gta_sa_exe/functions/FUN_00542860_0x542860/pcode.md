# P-code Listing: `FUN_00542860`

> **Function:** `FUN_00542860` | **Entry:** `0x542860` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005523d0` | `0x5523d0` | — | [method.md](../FUN_005523d0_0x5523d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542863` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1 | `0x542863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x542863` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x542869` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x54286b` | **CBRANCH** | `` | `(ram, 0x5428b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x54286d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acc8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x542873` | **CBRANCH** | `` | `(ram, 0x54287e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x542875` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x542875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x542875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x54287e` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x54287e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x54287e` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x54287e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x542881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x542883` | **CBRANCH** | `` | `(ram, 0x54288b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x542885` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x542885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x542885` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x542888` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x542888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x542888` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x542888` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x54288b` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x54288b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x54288b` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x54288b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x54288e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x542890` | **CBRANCH** | `` | `(ram, 0x542898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x542892` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x542892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x542892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x542895` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x542895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x542895` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x542895` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x542898` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 37 | `0x542898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x542898` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x542898` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x54289f` | **CALL** | `` | `(ram, 0x5523d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x54289f` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5428a7` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 43 | `0x5428a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5428a7` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5428a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5428b1` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5428b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x5428b2` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |