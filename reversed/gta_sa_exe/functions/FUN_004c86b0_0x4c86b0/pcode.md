# P-code Listing: `FUN_004c86b0`

> **Function:** `FUN_004c86b0` | **Entry:** `0x4c86b0` | **Total ops:** 15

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
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c86b0` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(register, 0x4, 4), (const, 0x2fa, 4)` | Integer addition |
| 1 | `0x4c86b0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4c86b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4c86b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x4c86b8` | **INT_NOTEQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4c86bc` | **CBRANCH** | `` | `(ram, 0x4c86cf, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c86bc` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4c86bc` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4c86bc` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4c86c3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000011, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 10 | `0x4c86c3` | **CBRANCH** | `` | `(ram, 0x4c86cf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4c86c5` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000000d, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4c86c8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x4c86c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4c86cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |