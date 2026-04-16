# P-code Listing: `thunk_FUN_0156ac60`

> **Function:** `thunk_FUN_0156ac60` | **Entry:** `0x49cc50` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ac62` | **COPY** | `(ram, 0xa9ad70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156ac67` | **COPY** | `(ram, 0xa9ad74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156ac6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x156ac6c` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 4 | `0x156ac6c` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |