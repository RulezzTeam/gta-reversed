# P-code Listing: `FUN_00460800`

> **Function:** `FUN_00460800` | **Entry:** `0x460800` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460800` | **COPY** | `(ram, 0xa43264, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x460807` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x460807` | **COPY** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |