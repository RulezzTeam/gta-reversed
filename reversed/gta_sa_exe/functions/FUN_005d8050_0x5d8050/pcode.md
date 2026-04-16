# P-code Listing: `FUN_005d8050`

> **Function:** `FUN_005d8050` | **Entry:** `0x5d8050` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d7f80` | `0x5d7f80` | — | [method.md](../FUN_005d7f80_0x5d7f80/method.md) | No |
| `FUN_005d6830` | `0x5d6830` | — | [method.md](../FUN_005d6830_0x5d6830/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8050` | **CALL** | `` | `(ram, 0x5d7f80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d8057` | **CALL** | `` | `(ram, 0x5d6830, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x5d805d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |