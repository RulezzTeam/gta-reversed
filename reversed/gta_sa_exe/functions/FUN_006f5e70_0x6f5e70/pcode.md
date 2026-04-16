# P-code Listing: `FUN_006f5e70`

> **Function:** `FUN_006f5e70` | **Entry:** `0x6f5e70` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5e74` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(stack, 0x4, 4), (const, 0x5d4, 4)` | Integer addition |
| 1 | `0x6f5e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6f5e74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6f5e7a` | **INT_NOTEQUAL** | `(unique, 0x10000005, 1)` | `(unique, 0x10000001, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6f5e7c` | **CBRANCH** | `` | `(ram, 0x6f5e8c, 1), (unique, 0x10000005, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f5e7c` | **MULTIEQUAL** | `(unique, 0x10000001, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x6f5e82` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(unique, 0x10000001, 4), (const, 0x5d4, 4)` | Integer addition |
| 7 | `0x6f5e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6f5e82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6f5e8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |