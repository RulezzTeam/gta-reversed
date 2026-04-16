# P-code Listing: `FUN_00719570`

> **Function:** `FUN_00719570` | **Entry:** `0x719570` | **Total ops:** 7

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
| 0 | `0x719572` | **COPY** | `(ram, 0xc71a9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x719577` | **COPY** | `(ram, 0xc71a9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x719580` | **COPY** | `(ram, 0xc71a96, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x719585` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x719585` | **COPY** | `(ram, 0xc71a96, 1)` | `(ram, 0xc71a96, 1)` | Direct copy/assignment of a value |
| 5 | `0x719585` | **COPY** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1)` | Direct copy/assignment of a value |
| 6 | `0x719585` | **COPY** | `(ram, 0xc71a9c, 1)` | `(ram, 0xc71a9c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |