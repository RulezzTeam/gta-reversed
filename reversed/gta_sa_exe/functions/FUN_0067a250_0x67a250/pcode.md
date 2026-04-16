# P-code Listing: `FUN_0067a250`

> **Function:** `FUN_0067a250` | **Entry:** `0x67a250` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `0x40f9e0` | — | [method.md](../FUN_0040f9e0_0x40f9e0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a255` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x67a25f` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x67a269` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x67a273` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| 4 | `0x67a273` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |