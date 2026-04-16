# P-code Listing: `FUN_005fbb70`

> **Function:** `FUN_005fbb70` | **Entry:** `0x5fbb70` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7200` | `0x5f7200` | — | [method.md](../FUN_005f7200_0x5f7200/method.md) | No |
| `FUN_005fb280` | `0x5fb280` | — | [method.md](../FUN_005fb280_0x5fb280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbb77` | **CALL** | `` | `(ram, 0x5f7200, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5fbb85` | **CALL** | `` | `(ram, 0x5fb280, 8)` | Direct function call |
| 2 | `0x5fbb85` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |