# P-code Listing: `FUN_007582e0`

> **Function:** `FUN_007582e0` | **Entry:** `0x7582e0` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7582e0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d6338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7582e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |