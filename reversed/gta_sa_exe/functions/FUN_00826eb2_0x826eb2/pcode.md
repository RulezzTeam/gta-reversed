# P-code Listing: `FUN_00826eb2`

> **Function:** `FUN_00826eb2` | **Entry:** `0x826eb2` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__controlfp` | `0x825136` | — | [method.md](../controlfp_0x825136/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826ebc` | **CALL** | `` | `(ram, 0x825136, 8), (const, 0x10000, 4), (const, 0x30000, 4)` | Direct function call |
| | | | | | |
| 1 | `0x826ec3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |