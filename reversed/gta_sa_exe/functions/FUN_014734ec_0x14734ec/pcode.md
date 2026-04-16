# P-code Listing: `FUN_014734ec`

> **Function:** `FUN_014734ec` | **Entry:** `0x14734ec` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14734f9` | **COPY** | `(ram, 0x42416c, 4)` | `(const, 0x1d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14734fe` | **COPY** | `(ram, 0x424170, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1473509` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x1473509` | **COPY** | `(ram, 0x42416c, 4)` | `(ram, 0x42416c, 4)` | Direct copy/assignment of a value |
| 4 | `0x1473509` | **COPY** | `(ram, 0x424170, 4)` | `(ram, 0x424170, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |