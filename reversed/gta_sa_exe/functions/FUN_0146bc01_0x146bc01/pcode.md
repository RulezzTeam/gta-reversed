# P-code Listing: `FUN_0146bc01`

> **Function:** `FUN_0146bc01` | **Entry:** `0x146bc01` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146bc08` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x427738, 4)` | Signed integer less-than (<) |
| 1 | `0x146bc08` | **CBRANCH** | `` | `(ram, 0x146bc10, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146bc0a` | **INT_ADD** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3 | `0x146bc10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x146bc10` | **COPY** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4)` | Direct copy/assignment of a value |
| 5 | `0x146bc10` | **MULTIEQUAL** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (ram, 0x427738, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |