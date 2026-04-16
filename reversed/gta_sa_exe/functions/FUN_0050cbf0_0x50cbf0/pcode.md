# P-code Listing: `FUN_0050cbf0`

> **Function:** `FUN_0050cbf0` | **Entry:** `0x50cbf0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050cb60` | `0x50cb60` | — | [method.md](../FUN_0050cb60_0x50cb60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cbf9` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x50cc08` | **CALL** | `` | `(ram, 0x50cb60, 8)` | Direct function call |
| 2 | `0x50cc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 3 | `0x50cc15` | **CALL** | `` | `(ram, 0x50cb60, 8)` | Direct function call |
| 4 | `0x50cc15` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x50cc22` | **CALL** | `` | `(ram, 0x50cb60, 8)` | Direct function call |
| 6 | `0x50cc22` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 7 | `0x50cc2f` | **CALL** | `` | `(ram, 0x50cb60, 8)` | Direct function call |
| 8 | `0x50cc2f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 9 | `0x50cc34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |