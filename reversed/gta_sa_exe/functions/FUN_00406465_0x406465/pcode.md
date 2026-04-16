# P-code Listing: `FUN_00406465`

> **Function:** `FUN_00406465` | **Entry:** `0x406465` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00590869` | `0x590869` | — | [method.md](../FUN_00590869_0x590869/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406465` | **COPY** | `(ram, 0xbab31e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40646c` | **CALL** | `` | `(ram, 0x590869, 8)` | Direct function call |
| 2 | `0x40646c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x40646c` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x1, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40646c` | **COPY** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |