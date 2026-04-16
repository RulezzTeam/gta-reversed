# P-code Listing: `FUN_006f5cd0`

> **Function:** `FUN_006f5cd0` | **Entry:** `0x6f5cd0` | **Total ops:** 14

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
| 0 | `0x6f5cd0` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x5d4, 4)` | Integer addition |
| 1 | `0x6f5cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6f5cd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6f5cd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6f5cd8` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x10000001, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6f5cda` | **CBRANCH** | `` | `(ram, 0x6f5ceb, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f5cda` | **MULTIEQUAL** | `(unique, 0x10000001, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6f5cda` | **MULTIEQUAL** | `(unique, 0x10000005, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6f5ce0` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x10000001, 4), (const, 0x5d4, 4)` | Integer addition |
| 9 | `0x6f5ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x6f5ce0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6f5ce6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000005, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x6f5ceb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x6f5ceb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000005, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |