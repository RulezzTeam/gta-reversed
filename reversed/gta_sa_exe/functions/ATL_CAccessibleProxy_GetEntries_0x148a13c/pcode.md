# P-code Listing: `_GetEntries`

> **Function:** `_GetEntries` | **Entry:** `0x148a13c` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CAccessibleProxy` |
| **Qualified namespace** | `ATL::CAccessibleProxy` |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a13f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1001159c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148a145` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |