# P-code Listing: `FUN_005c62d0`

> **Function:** `FUN_005c62d0` | **Entry:** `0x5c62d0` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `0x5c54f0` | — | [method.md](../FUN_005c54f0_0x5c54f0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c62da` | **CALL** | `` | `(ram, 0x5c54f0, 8), (const, 0xd9, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5c62e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |