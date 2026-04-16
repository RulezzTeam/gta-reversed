# P-code Listing: `FUN_01093850`

> **Function:** `FUN_01093850` | **Entry:** `0x1093850` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093853` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x1397a20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1093859` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2 | `0x1093859` | **COPY** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |