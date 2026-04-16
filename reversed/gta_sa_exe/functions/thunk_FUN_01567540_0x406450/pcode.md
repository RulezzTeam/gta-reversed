# P-code Listing: `thunk_FUN_01567540`

> **Function:** `thunk_FUN_01567540` | **Entry:** `0x406450` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567540` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1567545` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2 | `0x1567545` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |