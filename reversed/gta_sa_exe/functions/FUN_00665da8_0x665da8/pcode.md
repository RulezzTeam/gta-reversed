# P-code Listing: `FUN_00665da8`

> **Function:** `FUN_00665da8` | **Entry:** `0x665da8` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665dab` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x665db9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x665db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |