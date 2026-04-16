# P-code Listing: `__frnd`

> **Function:** `__frnd` | **Entry:** `0x1166626` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116662c` | **ROUND** | `(unique, 0x10000010, 8)` | `(stack, 0x4, 8)` | P-code operation |
| | | | | | |
| 1 | `0x1166631` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000010, 8)` | P-code operation |
| | | | | | |
| 2 | `0x1166636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **ROUND** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |