# P-code Listing: `FUN_006c21a0`

> **Function:** `FUN_006c21a0` | **Entry:** `0x6c21a0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c21a8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 1 | `0x6c21a8` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 2 | `0x6c21a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 1)` | Store value to memory address |
| 3 | `0x6c21a8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6c21ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |