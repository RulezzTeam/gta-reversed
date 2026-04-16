# P-code Listing: `FUN_012fa640`

> **Function:** `FUN_012fa640` | **Entry:** `0x12fa640` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12fa64d` | **COPY** | `(ram, 0x1534ebc, 4)` | `(const, 0x530, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12fa652` | **COPY** | `(ram, 0x1534ec0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12fa65d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x12fa65d` | **COPY** | `(ram, 0x1534ebc, 4)` | `(ram, 0x1534ebc, 4)` | Direct copy/assignment of a value |
| 4 | `0x12fa65d` | **COPY** | `(ram, 0x1534ec0, 4)` | `(ram, 0x1534ec0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |