# P-code Listing: `FUN_00401025`

> **Function:** `FUN_00401025` | **Entry:** `0x401025` | **Total ops:** 8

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
| 0 | `0x40102d` | **INT_XOR** | `(unique, 0x10000008, 4)` | `(ram, 0x15605dc, 4), (ram, 0x419f03, 4)` | Bitwise exclusive OR |
| 1 | `0x40102d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x401033` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0x401033` | **INDIRECT** | `(ram, 0x419f03, 4)` | `(ram, 0x419f03, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x401033` | **INDIRECT** | `(ram, 0x15605dc, 4)` | `(ram, 0x15605dc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x6ff419` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x6ff419` | **COPY** | `(ram, 0x419f03, 4)` | `(ram, 0x419f03, 4)` | Direct copy/assignment of a value |
| 7 | `0x6ff419` | **COPY** | `(ram, 0x15605dc, 4)` | `(ram, 0x15605dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |