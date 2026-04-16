# P-code Listing: `FUN_00857432`

> **Function:** `FUN_00857432` | **Entry:** `0x857432` | **Total ops:** 6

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x857432` | **SUBPIECE** | `(ram, 0xcaf002, 2)` | `(ram, 0xcaf000, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x857432` | **PIECE** | `(ram, 0xcaf000, 4)` | `(ram, 0xcaf002, 2), (register, 0x10a0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2 | `0x857439` | **INT_AND** | `(ram, 0xcaf000, 4)` | `(ram, 0xcaf000, 4), (const, 0xfffffcff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x857443` | **INT_OR** | `(ram, 0xcaf000, 4)` | `(ram, 0xcaf000, 4), (const, 0x3f, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x857450` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x857450` | **COPY** | `(ram, 0xcaf000, 4)` | `(ram, 0xcaf000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |