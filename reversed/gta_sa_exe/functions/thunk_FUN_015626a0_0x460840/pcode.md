# P-code Listing: `thunk_FUN_015626a0`

> **Function:** `thunk_FUN_015626a0` | **Entry:** `0x460840` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15626a0` | **COPY** | `(ram, 0xa43248, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15626a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x15626a7` | **COPY** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |