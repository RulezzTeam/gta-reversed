# P-code Listing: `thunk_FUN_01566e70`

> **Function:** `thunk_FUN_01566e70` | **Entry:** `0x403c70` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566e70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x3c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1566e73` | **CBRANCH** | `` | `(ram, 0x1566e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1566e75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1566e78` | **CBRANCH** | `` | `(ram, 0x1566e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1566e7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1566e7d` | **CBRANCH** | `` | `(ram, 0x1566e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1566e7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x59, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1566e82` | **CBRANCH** | `` | `(ram, 0x1566e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1566e85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x1566e87` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |