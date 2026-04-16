# P-code Listing: `FUN_014c1067`

> **Function:** `FUN_014c1067` | **Entry:** `0x14c1067` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1076` | `0x14c1076` | — | [method.md](../FUN_014c1076_0x14c1076/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c106d` | **CALL** | `` | `(ram, 0x14c1076, 8), (const, 0x0, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 1 | `0x14c1075` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |