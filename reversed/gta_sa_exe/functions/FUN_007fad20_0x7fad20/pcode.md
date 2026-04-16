# P-code Listing: `FUN_007fad20`

> **Function:** `FUN_007fad20` | **Entry:** `0x7fad20` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fad20` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc9bf00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7fad25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |