# P-code Listing: `FUN_01166ad6`

> **Function:** `FUN_01166ad6` | **Entry:** `0x1166ad6` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557972, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1166ad6` | **CALLIND** | `` | `(ram, 0x1557972, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1166ad6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2 | `0x1166ad6` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x0, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1166ad6` | **COPY** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |