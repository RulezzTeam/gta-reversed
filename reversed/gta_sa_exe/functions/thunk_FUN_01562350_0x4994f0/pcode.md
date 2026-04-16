# P-code Listing: `thunk_FUN_01562350`

> **Function:** `thunk_FUN_01562350` | **Entry:** `0x4994f0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1562352` | **COPY** | `(ram, 0xa957fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1562357` | **COPY** | `(ram, 0xa957f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156235c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x156235c` | **COPY** | `(ram, 0xa957f8, 1)` | `(ram, 0xa957f8, 1)` | Direct copy/assignment of a value |
| 4 | `0x156235c` | **COPY** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |