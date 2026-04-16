# P-code Listing: `thunk_FUN_01565080`

> **Function:** `thunk_FUN_01565080` | **Entry:** `0x448650` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565080` | **COPY** | `(register, 0x0, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1565085` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 2 | `0x1565085` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |