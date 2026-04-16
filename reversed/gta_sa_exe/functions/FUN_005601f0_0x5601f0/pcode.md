# P-code Listing: `FUN_005601f0`

> **Function:** `FUN_005601f0` | **Entry:** `0x5601f0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5601f0` | **COPY** | `(ram, 0xb7c484, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5601fa` | **COPY** | `(ram, 0xb79e3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x560204` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x560204` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 4 | `0x560204` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |