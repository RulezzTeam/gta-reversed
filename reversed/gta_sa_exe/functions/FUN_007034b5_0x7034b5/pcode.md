# P-code Listing: `FUN_007034b5`

> **Function:** `FUN_007034b5` | **Entry:** `0x7034b5` | **Total ops:** 10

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
| 0 | `0x7034b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7034b7` | **CBRANCH** | `` | `(ram, 0x7034cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7034c4` | **COPY** | `(ram, 0xc3f860, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7034c9` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d50a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7034cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x7034cf` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7034cf` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7034cf` | **COPY** | `(ram, 0x8d50a4, 4)` | `(ram, 0x8d50a4, 4)` | Direct copy/assignment of a value |
| 8 | `0x7034cf` | **COPY** | `(ram, 0xc3f860, 4)` | `(ram, 0xc3f860, 4)` | Direct copy/assignment of a value |
| 9 | `0x7034cf` | **MULTIEQUAL** | `(ram, 0xc3f860, 4)` | `(ram, 0xc3f860, 4), (ram, 0xc3f860, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |