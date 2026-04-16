# P-code Listing: `FUN_006d0ca0`

> **Function:** `FUN_006d0ca0` | **Entry:** `0x6d0ca0` | **Total ops:** 6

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
| 0 | `0x6d0ca0` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x574, 4)` | Integer addition |
| 1 | `0x6d0ca0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x6d0cac` | **PIECE** | `(register, 0x8, 2)` | `(stack, 0x4, 1), (stack, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 3 | `0x6d0cb3` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x8, 2), (register, 0x8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 4 | `0x6d0cb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x6d0cb8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |