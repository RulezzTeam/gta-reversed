# P-code Listing: `FUN_00766c2e`

> **Function:** `FUN_00766c2e` | **Entry:** `0x766c2e` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00781a87` | `0x781a87` | — | [method.md](../FUN_00781a87_0x781a87/method.md) | No |
| `?` | `(ram, 0x8d74cc, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766c33` | **CALL** | `` | `(ram, 0x781a87, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x766c33` | **INDIRECT** | `(ram, 0x8d74cc, 4)` | `(ram, 0x8d74cc, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x766c39` | **CALLIND** | `` | `(ram, 0x8d74cc, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x766c39` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4 | `0x766c39` | **INDIRECT** | `(ram, 0x8d74cc, 4)` | `(ram, 0x8d74cc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x766c39` | **COPY** | `(ram, 0x8d74cc, 4)` | `(ram, 0x8d74cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |