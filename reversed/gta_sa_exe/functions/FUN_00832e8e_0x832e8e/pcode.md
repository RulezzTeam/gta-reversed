# P-code Listing: `FUN_00832e8e`

> **Function:** `FUN_00832e8e` | **Entry:** `0x832e8e` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__amsg_exit` | `0x8244d1` | — | [method.md](../amsg_exit_0x8244d1/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832e90` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x832e96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |