# P-code Listing: `FUN_005f7e30`

> **Function:** `FUN_005f7e30` | **Entry:** `0x5f7e30` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7e35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5f7e37` | **CBRANCH** | `` | `(ram, 0x5f7e3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5f7e39` | **INT_ADD** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x5f7e3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x5f7e3f` | **COPY** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1)` | Direct copy/assignment of a value |
| 5 | `0x5f7e3f` | **COPY** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4)` | Direct copy/assignment of a value |
| 6 | `0x5f7e3f` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |