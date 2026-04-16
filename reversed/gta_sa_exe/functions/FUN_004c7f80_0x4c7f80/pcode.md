# P-code Listing: `FUN_004c7f80`

> **Function:** `FUN_004c7f80` | **Entry:** `0x4c7f80` | **Total ops:** 14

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
| 0 | `0x4c7f84` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c7f86` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4c7f88` | **CBRANCH** | `` | `(ram, 0x4c7fa2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c7f88` | **MULTIEQUAL** | `(unique, 0x10000005, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4c7f88` | **MULTIEQUAL** | `(unique, 0x1000000a, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4c7f92` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000001, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x4c7f95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0xf, 1)` | Integer inequality comparison (!=) |
| 7 | `0x4c7f95` | **SUBPIECE** | `(unique, 0x10000001, 1)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x4c7f98` | **CBRANCH** | `` | `(ram, 0x4c7f9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4c7f9a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000005, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4c7f9b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000000a, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x4c7f9b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000005, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4c7fa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x4c7fa2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000005, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |