# P-code Listing: `FUN_0115d18c`

> **Function:** `FUN_0115d18c` | **Entry:** `0x115d18c` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d191` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x14caf74, 4), (const, 0x343fd, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x115d197` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x269ec3, 4)` | Integer addition |
| | | | | | |
| 2 | `0x115d19c` | **COPY** | `(ram, 0x14caf74, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x115d19c` | **COPY** | `(unique, 0x1000000c, 4)` | `(ram, 0x14caf74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115d1a3` | **SUBPIECE** | `(ram, 0x14caf76, 2)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x115d1a3` | **INT_RIGHT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000010, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x115d1a3` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x115d1a9` | **INT_AND** | `(register, 0x0, 2)` | `(ram, 0x14caf76, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 8 | `0x115d1ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 9 | `0x115d1ae` | **COPY** | `(ram, 0x14caf74, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |