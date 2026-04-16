# P-code Listing: `FUN_0115d182`

> **Function:** `FUN_0115d182` | **Entry:** `0x115d182` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d186` | **COPY** | `(ram, 0x14caf74, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115d18b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x115d18b` | **COPY** | `(ram, 0x14caf74, 4)` | `(ram, 0x14caf74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |