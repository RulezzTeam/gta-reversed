# P-code Listing: `FUN_00732370`

> **Function:** `FUN_00732370` | **Entry:** `0x732370` | **Total ops:** 7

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73237a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8d608c, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x73237a` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x73237a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x73237a` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 4 | `0x73237a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x73237f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 6 | `0x73237f` | **COPY** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |