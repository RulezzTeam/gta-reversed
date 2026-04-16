# P-code Listing: `FUN_005618c0`

> **Function:** `FUN_005618c0` | **Entry:** `0x5618c0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5618c0` | **COPY** | `(ram, 0xb7cb40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5618c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x5618c7` | **COPY** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |