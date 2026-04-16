# P-code Listing: `FUN_00732380`

> **Function:** `FUN_00732380` | **Entry:** `0x732380` | **Total ops:** 7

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
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73238f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8d608c, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x73238f` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x73238f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 2)` | Store value to memory address |
| 3 | `0x73238f` | **INDIRECT** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73238f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x732394` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x732394` | **COPY** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |