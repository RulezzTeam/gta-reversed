# P-code Listing: `FUN_00610490`

> **Function:** `FUN_00610490` | **Entry:** `0x610490` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x610498` | **CBRANCH** | `` | `(ram, 0x6104a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x61049a` | **INT_ADD** | `(unique, 0x10000003, 4)` | `(ram, 0xc0bc68, 4), (const, 0xa, 4)` | Integer addition |
| 3 | `0x61049a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x61049a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000003, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x61049d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x61049f` | **CBRANCH** | `` | `(ram, 0x6104a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6104a1` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 8 | `0x6104a3` | **INT_ADD** | `(unique, 0x10000007, 4)` | `(ram, 0xc0bc68, 4), (const, 0xa, 4)` | Integer addition |
| 9 | `0x6104a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 10 | `0x6104a3` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6104a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6104a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x6104a6` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 14 | `0x6104a6` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |