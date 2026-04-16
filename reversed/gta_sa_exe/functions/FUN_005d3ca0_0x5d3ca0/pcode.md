# P-code Listing: `FUN_005d3ca0`

> **Function:** `FUN_005d3ca0` | **Entry:** `0x5d3ca0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3ca7` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000022, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d3ca7` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xa957fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5d3cb6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000026, 4), (const, 0x1a...` | Direct function call |
| 3 | `0x5d3cb6` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xa95818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d3cbe` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d3cc0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |