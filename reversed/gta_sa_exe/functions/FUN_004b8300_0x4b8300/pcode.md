# P-code Listing: `FUN_004b8300`

> **Function:** `FUN_004b8300` | **Entry:** `0x4b8300` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ac450` | `0x4ac450` | — | [method.md](../FUN_004ac450_0x4ac450/method.md) | No |
| `FUN_004020c5` | `0x4020c5` | — | [method.md](../FUN_004020c5_0x4020c5/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b8303` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4b8309` | **CALL** | `` | `(ram, 0x4020c5, 8)` | Direct function call |
| 2 | `0x4b8309` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |