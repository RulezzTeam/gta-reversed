# P-code Listing: `FUN_007498e0`

> **Function:** `FUN_007498e0` | **Entry:** `0x7498e0` | **Total ops:** 17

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7498e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7498e7` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7498e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7498ea` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x7498ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7498ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7498ed` | **INT_NOTEQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x10000011, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7498ef` | **CBRANCH** | `` | `(ram, 0x7498ff, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7498ef` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7498ef` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7498f4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x7498f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000011, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7498f7` | **CBRANCH** | `` | `(ram, 0x7498ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7498f9` | **LOAD** | `(unique, 0x1000001f, 4)` | `(const, 0x1a1, 4), (unique, 0x10000011, 4)` | Load value from memory address |
| 14 | `0x7498f9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7498ff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x749900` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |