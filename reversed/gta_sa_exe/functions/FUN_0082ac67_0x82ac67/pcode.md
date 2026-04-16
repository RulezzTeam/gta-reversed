# P-code Listing: `FUN_0082ac67`

> **Function:** `FUN_0082ac67` | **Entry:** `0x82ac67` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581d4` | — | — | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ac6d` | **CALL** | `` | `(ram, 0x8581d4, 8), (ram, 0xc9ac74, 4)` | Direct function call |
| 1 | `0x82ac6d` | **INDIRECT** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x82ac73` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x82ac73` | **COPY** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |