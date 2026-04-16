# P-code Listing: `FUN_007195c0`

> **Function:** `FUN_007195c0` | **Entry:** `0x7195c0` | **Total ops:** 5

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
| 0 | `0x7195c8` | **COPY** | `(ram, 0xc71a7b, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7195cd` | **COPY** | `(ram, 0xc71a7c, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7195d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x7195d3` | **COPY** | `(ram, 0xc71a7b, 1)` | `(ram, 0xc71a7b, 1)` | Direct copy/assignment of a value |
| 4 | `0x7195d3` | **COPY** | `(ram, 0xc71a7c, 1)` | `(ram, 0xc71a7c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |