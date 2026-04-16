# P-code Listing: `thunk_FUN_015649a0`

> **Function:** `thunk_FUN_015649a0` | **Entry:** `0x423f00` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15649a2` | **COPY** | `(ram, 0x969084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15649a7` | **COPY** | `(ram, 0x969088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x15649ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x15649ac` | **COPY** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4)` | Direct copy/assignment of a value |
| 4 | `0x15649ac` | **COPY** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |