# P-code Listing: `FUN_0072d6b0`

> **Function:** `FUN_0072d6b0` | **Entry:** `0x72d6b0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d6b2` | **COPY** | `(ram, 0xc87ac8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72d6b7` | **COPY** | `(ram, 0xc87ab8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x72d6bc` | **COPY** | `(ram, 0xc87abc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x72d6c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x72d6c1` | **COPY** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4)` | Direct copy/assignment of a value |
| 5 | `0x72d6c1` | **COPY** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4)` | Direct copy/assignment of a value |
| 6 | `0x72d6c1` | **COPY** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |