# P-code Listing: `FUN_01134c90`

> **Function:** `FUN_01134c90` | **Entry:** `0x1134c90` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134bb0` | `0x1134bb0` | — | [method.md](../FUN_01134bb0_0x1134bb0/method.md) | No |
| `FUN_0115d5b8` | `0x115d5b8` | — | [method.md](../FUN_0115d5b8_0x115d5b8/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134c93` | **CALL** | `` | `(ram, 0x1134bb0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1134c9e` | **CALL** | `` | `(ram, 0x115d5b8, 8)` | Direct function call |
| | | | | | |
| 2 | `0x1134ca4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |