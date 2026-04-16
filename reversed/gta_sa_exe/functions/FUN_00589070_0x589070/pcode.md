# P-code Listing: `FUN_00589070`

> **Function:** `FUN_00589070` | **Entry:** `0x589070` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589072` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x58907c` | **COPY** | `(ram, 0xbaadc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x589081` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x58908b` | **COPY** | `(ram, 0xbaacc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x589090` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x589090` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4)` | Direct copy/assignment of a value |
| 6 | `0x589090` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 7 | `0x589090` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 8 | `0x589090` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |