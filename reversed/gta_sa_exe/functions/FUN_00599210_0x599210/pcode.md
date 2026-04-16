# P-code Listing: `FUN_00599210`

> **Function:** `FUN_00599210` | **Entry:** `0x599210` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00405bef` | `0x405bef` | — | [method.md](../FUN_00405bef_0x405bef/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599219` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 1 | `0x59921e` | **CALL** | `` | `(ram, 0x405bef, 8)` | Direct function call |
| 2 | `0x59921e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |