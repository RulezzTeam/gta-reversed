# P-code Listing: `FUN_014ab8cc`

> **Function:** `FUN_014ab8cc` | **Entry:** `0x14ab8cc` | **Total ops:** 5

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab8d0` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| 1 | `0x14ab8d0` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x14ab8d0` | **INT_RIGHT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000000c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x14ab8d0` | **CAST** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14ab8d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |