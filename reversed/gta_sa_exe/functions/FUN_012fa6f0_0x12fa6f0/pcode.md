# P-code Listing: `FUN_012fa6f0`

> **Function:** `FUN_012fa6f0` | **Entry:** `0x12fa6f0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12fa6fd` | **COPY** | `(ram, 0x1534efc, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12fa702` | **COPY** | `(ram, 0x1534f00, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12fa70d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x12fa70d` | **COPY** | `(ram, 0x1534efc, 4)` | `(ram, 0x1534efc, 4)` | Direct copy/assignment of a value |
| 4 | `0x12fa70d` | **COPY** | `(ram, 0x1534f00, 4)` | `(ram, 0x1534f00, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |