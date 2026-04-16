# P-code Listing: `FUN_00571b20`

> **Function:** `FUN_00571b20` | **Entry:** `0x571b20` | **Total ops:** 5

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
| `FUN_005fb9c0` | `0x5fb9c0` | — | [method.md](../FUN_005fb9c0_0x5fb9c0/method.md) | No |
| `FUN_005fc7e0` | `0x5fc7e0` | — | [method.md](../FUN_005fc7e0_0x5fc7e0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x571b31` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x571b3c` | **CALL** | `` | `(ram, 0x5fb9c0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x571b43` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| | | | | | |
| 3 | `0x571b61` | **CALL** | `` | `(ram, 0x5fc7e0, 8)` | Direct function call |
| 4 | `0x571b61` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |