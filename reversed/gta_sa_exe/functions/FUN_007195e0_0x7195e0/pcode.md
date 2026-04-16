# P-code Listing: `FUN_007195e0`

> **Function:** `FUN_007195e0` | **Entry:** `0x7195e0` | **Total ops:** 19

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
| 0 | `0x7195e4` | **COPY** | `(ram, 0xc71a84, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7195e4` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x7195e9` | **COPY** | `(ram, 0xc71a85, 1)` | `(register, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x7195e9` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x7195e9` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x1000000c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7195e9` | **CAST** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7195f2` | **COPY** | `(ram, 0xc71a86, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7195f2` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x7195f2` | **INT_RIGHT** | `(unique, 0x10000004, 4)` | `(unique, 0x10000010, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7195f2` | **CAST** | `(unique, 0x10000010, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7195f7` | **COPY** | `(ram, 0xc71a87, 1)` | `(register, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x7195f7` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7195f7` | **INT_RIGHT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000014, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x7195f7` | **CAST** | `(unique, 0x10000014, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7195fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x7195fd` | **COPY** | `(ram, 0xc71a84, 1)` | `(ram, 0xc71a84, 1)` | Direct copy/assignment of a value |
| 16 | `0x7195fd` | **COPY** | `(ram, 0xc71a85, 1)` | `(ram, 0xc71a85, 1)` | Direct copy/assignment of a value |
| 17 | `0x7195fd` | **COPY** | `(ram, 0xc71a86, 1)` | `(ram, 0xc71a86, 1)` | Direct copy/assignment of a value |
| 18 | `0x7195fd` | **COPY** | `(ram, 0xc71a87, 1)` | `(ram, 0xc71a87, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |