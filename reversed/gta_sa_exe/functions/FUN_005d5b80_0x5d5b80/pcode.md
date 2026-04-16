# P-code Listing: `FUN_005d5b80`

> **Function:** `FUN_005d5b80` | **Entry:** `0x5d5b80` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072fc40` | `0x72fc40` | — | [method.md](../FUN_0072fc40_0x72fc40/method.md) | No |
| `FUN_004067fd` | `0x4067fd` | — | [method.md](../FUN_004067fd_0x4067fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5b85` | **CALL** | `` | `(ram, 0x72fc40, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5d5b8a` | **CALL** | `` | `(ram, 0x4067fd, 8)` | Direct function call |
| 2 | `0x5d5b8a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |