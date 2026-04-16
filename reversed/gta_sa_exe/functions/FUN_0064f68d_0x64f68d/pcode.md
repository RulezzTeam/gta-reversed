# P-code Listing: `FUN_0064f68d`

> **Function:** `FUN_0064f68d` | **Entry:** `0x64f68d` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d6ad0` | `0x4d6ad0` | — | [method.md](../FUN_004d6ad0_0x4d6ad0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f68e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8)` | Direct function call |
| | | | | | |
| 1 | `0x64f696` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x64f698` | **CBRANCH** | `` | `(ram, 0x64f6bd, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 3 | `0x64f698` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x64f6a0` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (const, 0x2e, 4)` | Integer addition |
| 5 | `0x64f6a0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x64f6a0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 7 | `0x64f6a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x64f6a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x64f6aa` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x10000039, 4), (const, 0x1c, 4)` | Integer addition |
| 10 | `0x64f6aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 11 | `0x64f6aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x64f6b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ad0, 8), (unique, 0x10000039, 4)` | Direct function call |
| | | | | | |
| 13 | `0x64f6bd` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0xc, 4), (const, 0x4d4, 4)` | Integer addition |
| 14 | `0x64f6bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x64f6bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64f6c3` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x64f6c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x64f6c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x64f6cf` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 20 | `0x64f6d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |