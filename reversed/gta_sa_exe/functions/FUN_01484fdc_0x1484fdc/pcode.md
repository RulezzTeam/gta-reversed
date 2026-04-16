# P-code Listing: `FUN_01484fdc`

> **Function:** `FUN_01484fdc` | **Entry:** `0x1484fdc` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1484fe3` | **CALLIND** | `` | `(ram, 0x10011048, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1484fe3` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1484fea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x1484fea` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |