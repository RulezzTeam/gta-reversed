# P-code Listing: `FUN_007588b0`

> **Function:** `FUN_007588b0` | **Entry:** `0x7588b0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7588be` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(ram, 0xc926e8, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x7588be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 2 | `0x7588be` | **INDIRECT** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7588be` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7588c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x7588c1` | **COPY** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |