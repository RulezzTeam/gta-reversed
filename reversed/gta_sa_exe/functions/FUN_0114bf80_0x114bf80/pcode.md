# P-code Listing: `FUN_0114bf80`

> **Function:** `FUN_0114bf80` | **Entry:** `0x114bf80` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114bf8d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1 | `0x114bf8d` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x114bf9d` | **INT_OR** | `(unique, 0xa300, 4)` | `(ram, 0x141c6c4, 4), (register, 0x0, 4)` | Bitwise OR |
| 3 | `0x114bf9d` | **COPY** | `(ram, 0x141c6c4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x114bfa9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x114bfa9` | **COPY** | `(ram, 0x141c6c4, 4)` | `(ram, 0x141c6c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |