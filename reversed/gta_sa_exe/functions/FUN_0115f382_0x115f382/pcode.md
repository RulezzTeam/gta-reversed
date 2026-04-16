# P-code Listing: `FUN_0115f382`

> **Function:** `FUN_0115f382` | **Entry:** `0x115f382` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f389` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x1422888, 4)` | Signed integer less-than (<) |
| 1 | `0x115f389` | **CBRANCH** | `` | `(ram, 0x115f391, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115f38b` | **INT_ADD** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3 | `0x115f391` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x115f391` | **COPY** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4)` | Direct copy/assignment of a value |
| 5 | `0x115f391` | **MULTIEQUAL** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (ram, 0x1422888, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |