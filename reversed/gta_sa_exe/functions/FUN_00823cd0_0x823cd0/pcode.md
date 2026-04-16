# P-code Listing: `FUN_00823cd0`

> **Function:** `FUN_00823cd0` | **Entry:** `0x823cd0` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00823bdb` | `0x823bdb` | — | [method.md](../FUN_00823bdb_0x823bdb/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823cd6` | **CALL** | `` | `(ram, 0x823bdb, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 1 | `0x823cde` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |