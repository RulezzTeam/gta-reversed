# P-code Listing: `FUN_005cf890`

> **Function:** `FUN_005cf890` | **Entry:** `0x5cf890` | **Total ops:** 4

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
| 0 | `0x5cf898` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x5cf898` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 2 | `0x5cf89d` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (stack, 0x8, 4)` | Signed integer division |
| | | | | | |
| 3 | `0x5cf89f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |