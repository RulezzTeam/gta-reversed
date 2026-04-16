# P-code Listing: `FUN_0148fec5`

> **Function:** `FUN_0148fec5` | **Entry:** `0x148fec5` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148fecc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x10014a34, 4)` | Signed integer less-than (<) |
| 1 | `0x148fecc` | **CBRANCH** | `` | `(ram, 0x148fed4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148fece` | **INT_ADD** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3 | `0x148fed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x148fed4` | **COPY** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4)` | Direct copy/assignment of a value |
| 5 | `0x148fed4` | **MULTIEQUAL** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (ram, 0x10014a34, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |