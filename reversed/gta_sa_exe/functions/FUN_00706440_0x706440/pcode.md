# P-code Listing: `FUN_00706440`

> **Function:** `FUN_00706440` | **Entry:** `0x706440` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00705990` | `0x705990` | — | [method.md](../FUN_00705990_0x705990/method.md) | No |
| `FUN_00705400` | `0x705400` | — | [method.md](../FUN_00705400_0x705400/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706443` | **CALL** | `` | `(ram, 0x705990, 8)` | Direct function call |
| | | | | | |
| 1 | `0x70644b` | **CALL** | `` | `(ram, 0x705400, 8)` | Direct function call |
| | | | | | |
| 2 | `0x706454` | **CALL** | `` | `(ram, 0x705400, 8)` | Direct function call |
| 3 | `0x706454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |