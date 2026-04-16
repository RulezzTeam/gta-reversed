# P-code Listing: `__ftol`

> **Function:** `__ftol` | **Entry:** `0x824f34` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824f4d` | **ROUND** | `(unique, 0xb7d00, 10)` | `(register, 0x1100, 10)` | P-code operation |
| 1 | `0x824f4d` | **TRUNC** | `(unique, 0xa400, 8)` | `(unique, 0xb7d00, 10)` | P-code operation |
| | | | | | |
| 2 | `0x824f5a` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 3 | `0x824f5a` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0xa400, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **ROUND** | P-code operation |
| **TRUNC** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |