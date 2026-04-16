# P-code Listing: `FUN_00642e70`

> **Function:** `FUN_00642e70` | **Entry:** `0x642e70` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004012db` | `0x4012db` | — | [method.md](../FUN_004012db_0x4012db/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x642e7d` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x642e83` | **CALL** | `` | `(ram, 0x4012db, 8)` | Direct function call |
| 2 | `0x642e83` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |