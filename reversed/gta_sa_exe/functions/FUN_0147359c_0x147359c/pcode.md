# P-code Listing: `FUN_0147359c`

> **Function:** `FUN_0147359c` | **Entry:** `0x147359c` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14735a9` | **COPY** | `(ram, 0x4241ac, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14735ae` | **COPY** | `(ram, 0x4241b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14735b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x14735b9` | **COPY** | `(ram, 0x4241ac, 4)` | `(ram, 0x4241ac, 4)` | Direct copy/assignment of a value |
| 4 | `0x14735b9` | **COPY** | `(ram, 0x4241b0, 4)` | `(ram, 0x4241b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |