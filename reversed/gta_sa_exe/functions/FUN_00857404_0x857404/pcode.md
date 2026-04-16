# P-code Listing: `FUN_00857404`

> **Function:** `FUN_00857404` | **Entry:** `0x857404` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x857405` | **SUBPIECE** | `(ram, 0xcaf002, 2)` | `(ram, 0xcaf000, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x857405` | **PIECE** | `(ram, 0xcaf000, 4)` | `(ram, 0xcaf002, 2), (register, 0x10a0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2 | `0x857411` | **COPY** | `(ram, 0xcaf004, 4)` | `(ram, 0xcaf000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x857416` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xcaf000, 4), (const, 0xfffffcff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x85741b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x85741e` | **COPY** | `(ram, 0xcaf000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x857429` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x85742a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x85742a` | **COPY** | `(ram, 0xcaf000, 4)` | `(ram, 0xcaf000, 4)` | Direct copy/assignment of a value |
| 9 | `0x85742a` | **COPY** | `(ram, 0xcaf004, 4)` | `(ram, 0xcaf004, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |