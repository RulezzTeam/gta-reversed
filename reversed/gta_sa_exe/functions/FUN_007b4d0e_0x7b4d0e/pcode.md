# P-code Listing: `FUN_007b4d0e`

> **Function:** `FUN_007b4d0e` | **Entry:** `0x7b4d0e` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b4819` | `0x7b4819` | — | [method.md](../FUN_007b4819_0x7b4819/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4d10` | **CALL** | `` | `(ram, 0x7b4819, 8), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 1 | `0x7b4d15` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |