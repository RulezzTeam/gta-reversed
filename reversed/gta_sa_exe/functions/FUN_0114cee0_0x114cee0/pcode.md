# P-code Listing: `FUN_0114cee0`

> **Function:** `FUN_0114cee0` | **Entry:** `0x114cee0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0114cf00` | `0x114cf00` | — | [method.md](../FUN_0114cf00_0x114cf00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114cee3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114cf00, 8)` | Direct function call |
| | | | | | |
| 1 | `0x114ceec` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x114ceef` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x19000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x114cef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |