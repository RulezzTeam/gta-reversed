# P-code Listing: `FUN_01137690`

> **Function:** `FUN_01137690` | **Entry:** `0x1137690` | **Total ops:** 4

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
| 0 | `0x113769d` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x113769d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 2 | `0x113769d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x11376a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |