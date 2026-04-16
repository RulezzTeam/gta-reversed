# P-code Listing: `FUN_0060a070`

> **Function:** `FUN_0060a070` | **Entry:** `0x60a070` | **Total ops:** 21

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
| 0 | `0x60a070` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x60a070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60a070` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x60a076` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 4 | `0x60a076` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x60a076` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 6 | `0x60a076` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x60a076` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x60a07a` | **CBRANCH** | `` | `(ram, 0x60a094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x60a07c` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 10 | `0x60a07c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x60a07c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x60a07f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x60a081` | **CBRANCH** | `` | `(ram, 0x60a094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x60a083` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 15 | `0x60a083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x60a083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x60a08a` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x60a094` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x60a094` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 20 | `0x60a094` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |