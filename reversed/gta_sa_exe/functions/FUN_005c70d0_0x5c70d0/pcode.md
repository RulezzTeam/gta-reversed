# P-code Listing: `FUN_005c70d0`

> **Function:** `FUN_005c70d0` | **Entry:** `0x5c70d0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c7010` | `0x5c7010` | — | [method.md](../FUN_005c7010_0x5c7010/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c70df` | **CALL** | `` | `(ram, 0x5c7010, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5c70f2` | **CALL** | `` | `(ram, 0x5c7010, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5c7105` | **CALL** | `` | `(ram, 0x5c7010, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5c7118` | **CALL** | `` | `(ram, 0x5c7010, 8)` | Direct function call |
| | | | | | |
| 4 | `0x5c7121` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |