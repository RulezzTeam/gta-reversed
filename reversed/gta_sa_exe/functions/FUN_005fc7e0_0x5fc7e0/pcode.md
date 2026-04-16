# P-code Listing: `FUN_005fc7e0`

> **Function:** `FUN_005fc7e0` | **Entry:** `0x5fc7e0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005fba60` | `0x5fba60` | — | [method.md](../FUN_005fba60_0x5fba60/method.md) | No |
| `FUN_005fc4a0` | `0x5fc4a0` | — | [method.md](../FUN_005fc4a0_0x5fc4a0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fc7e6` | **CALL** | `` | `(ram, 0x5fba60, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5fc7ef` | **CALL** | `` | `(ram, 0x5fc4a0, 8)` | Direct function call |
| 2 | `0x5fc7ef` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |