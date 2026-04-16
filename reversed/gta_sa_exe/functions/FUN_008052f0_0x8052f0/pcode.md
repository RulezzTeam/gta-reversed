# P-code Listing: `FUN_008052f0`

> **Function:** `FUN_008052f0` | **Entry:** `0x8052f0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8052f0` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8052f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2 | `0x8052f5` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |