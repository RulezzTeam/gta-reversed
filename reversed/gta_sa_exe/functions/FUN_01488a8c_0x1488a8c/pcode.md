# P-code Listing: `FUN_01488a8c`

> **Function:** `FUN_01488a8c` | **Entry:** `0x1488a8c` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01488aac` | `0x1488aac` | — | [method.md](../FUN_01488aac_0x1488aac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488a9f` | **CALL** | `` | `(ram, 0x1488aac, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 1 | `0x1488aa7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |