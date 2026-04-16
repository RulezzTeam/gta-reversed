# P-code Listing: `thunk_FUN_015700d0`

> **Function:** `thunk_FUN_015700d0` | **Entry:** `0x406360` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01141980` | `0x1141980` | — | [method.md](../FUN_01141980_0x1141980/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15700e9` | **CALL** | `` | `(ram, 0x1141980, 8), (unique, 0x10000019, 4), (ram, 0x8e4...` | Direct function call |
| 1 | `0x15700e9` | **INDIRECT** | `(ram, 0x8e4010, 4)` | `(ram, 0x8e4010, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x15700e9` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x401005, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x15700eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x15700eb` | **COPY** | `(ram, 0x8e4010, 4)` | `(ram, 0x8e4010, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |