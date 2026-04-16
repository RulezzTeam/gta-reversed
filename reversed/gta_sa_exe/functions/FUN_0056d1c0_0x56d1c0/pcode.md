# P-code Listing: `FUN_0056d1c0`

> **Function:** `FUN_0056d1c0` | **Entry:** `0x56d1c0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d1c2` | **COPY** | `(ram, 0xb9b7ee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56d1c7` | **COPY** | `(ram, 0xb9b7ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x56d1ce` | **COPY** | `(ram, 0xb9b7ec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x56d1d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x56d1d3` | **COPY** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1)` | Direct copy/assignment of a value |
| 5 | `0x56d1d3` | **COPY** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1)` | Direct copy/assignment of a value |
| 6 | `0x56d1d3` | **COPY** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |