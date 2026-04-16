# P-code Listing: `FUN_005d3c70`

> **Function:** `FUN_005d3c70` | **Entry:** `0x5d3c70` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3c77` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000022, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d3c77` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xa957fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5d3c86` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000026, 4), (const, 0x1a...` | Direct function call |
| 3 | `0x5d3c86` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xa95818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d3c8e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d3c90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |