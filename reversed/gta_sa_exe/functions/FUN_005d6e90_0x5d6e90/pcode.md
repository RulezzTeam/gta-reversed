# P-code Listing: `FUN_005d6e90`

> **Function:** `FUN_005d6e90` | **Entry:** `0x5d6e90` | **Total ops:** 6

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
| 0 | `0x5d6e9a` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(ram, 0x8d12bc, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x5d6e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x5d6e9a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3 | `0x5d6e9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d6e9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5 | `0x5d6e9d` | **COPY** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |