# P-code Listing: `FUN_0148e066`

> **Function:** `FUN_0148e066` | **Entry:** `0x148e066` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148e066` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148e06f` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x1000000a, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x148e06f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x148e06f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1000a6b0, 4)` | Integer equality comparison (==) |
| 4 | `0x148e06f` | **CAST** | `(unique, 0x1000000a, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 5 | `0x148e06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148e076` | **CBRANCH** | `` | `(ram, 0x148e088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x148e078` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x10000012, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x148e078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x148e078` | **CAST** | `(unique, 0x10000012, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 10 | `0x148e078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148e07b` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x148e07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x148e07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x148e07e` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x1000001e, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x148e07e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x148e07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 17 | `0x148e07e` | **CAST** | `(unique, 0x1000001e, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 18 | `0x148e07e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148e081` | **CBRANCH** | `` | `(ram, 0x148e088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x148e083` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x148e088` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x148e088` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x148e088` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |