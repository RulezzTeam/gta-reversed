# P-code Listing: `FUN_01155daf`

> **Function:** `FUN_01155daf` | **Entry:** `0x1155daf` | **Total ops:** 2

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
| 0 | `0x1155dd0` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 1 | `0x1155dd0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |