# P-code Listing: `FUN_004d3a20`

> **Function:** `FUN_004d3a20` | **Entry:** `0x4d3a20` | **Total ops:** 4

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
| 0 | `0x4d3a27` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x4d3a2a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4d3a2a` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x8aa5a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4d3a2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |