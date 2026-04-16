# P-code Listing: `FUN_00561c70`

> **Function:** `FUN_00561c70` | **Entry:** `0x561c70` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561c70` | **COPY** | `(ram, 0x8cdee4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x561c7a` | **COPY** | `(ram, 0x8cdee8, 4)` | `(const, 0x23f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x561c84` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x561c8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x561c8b` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |
| 5 | `0x561c8b` | **COPY** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4)` | Direct copy/assignment of a value |
| 6 | `0x561c8b` | **COPY** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |