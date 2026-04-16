# P-code Listing: `FUN_005dabb0`

> **Function:** `FUN_005dabb0` | **Entry:** `0x5dabb0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dabb5` | **COPY** | `(ram, 0x8d1330, 2)` | `(stack, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5dabbb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x5dabbb` | **COPY** | `(ram, 0x8d1330, 2)` | `(ram, 0x8d1330, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |