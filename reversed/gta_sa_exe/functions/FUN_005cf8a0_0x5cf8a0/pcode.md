# P-code Listing: `FUN_005cf8a0`

> **Function:** `FUN_005cf8a0` | **Entry:** `0x5cf8a0` | **Total ops:** 5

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
| 0 | `0x5cf8a9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x5cf8a9` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 2 | `0x5cf8b0` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (stack, 0x8, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 3 | `0x5cf8b5` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x5cf8b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |