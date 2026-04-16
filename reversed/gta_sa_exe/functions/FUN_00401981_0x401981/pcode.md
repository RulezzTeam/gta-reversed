# P-code Listing: `FUN_00401981`

> **Function:** `FUN_00401981` | **Entry:** `0x401981` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401981` | **COPY** | `(ram, 0xc7c704, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x722879` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x722879` | **COPY** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |