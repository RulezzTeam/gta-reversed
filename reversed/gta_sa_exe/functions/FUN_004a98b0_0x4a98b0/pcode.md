# P-code Listing: `FUN_004a98b0`

> **Function:** `FUN_004a98b0` | **Entry:** `0x4a98b0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a98b3` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x4a98b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4a98b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4a98b6` | **INT_NOTEQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4a98b8` | **CBRANCH** | `` | `(ram, 0x4a98d2, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a98b8` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4a98b8` | **COPY** | `(unique, 0x1000001b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4a98c0` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x10000016, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4a98c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4a98c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4a98c6` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x10000016, 4)` | Direct function call |
| | | | | | |
| 11 | `0x4a98cf` | **COPY** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4a98d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |