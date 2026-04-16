# P-code Listing: `FUN_0073a360`

> **Function:** `FUN_0073a360` | **Entry:** `0x73a360` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00739e60` | `0x739e60` | — | [method.md](../FUN_00739e60_0x739e60/method.md) | No |
| `FUN_00737620` | `0x737620` | — | [method.md](../FUN_00737620_0x737620/method.md) | No |
| `FUN_00738b20` | `0x738b20` | — | [method.md](../FUN_00738b20_0x738b20/method.md) | No |
| `FUN_007360d0` | `0x7360d0` | — | [method.md](../FUN_007360d0_0x7360d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a360` | **CALL** | `` | `(ram, 0x739e60, 8)` | Direct function call |
| | | | | | |
| 1 | `0x73a365` | **CALL** | `` | `(ram, 0x737620, 8)` | Direct function call |
| | | | | | |
| 2 | `0x73a36a` | **CALL** | `` | `(ram, 0x738b20, 8)` | Direct function call |
| | | | | | |
| 3 | `0x73a36f` | **CALL** | `` | `(ram, 0x7360d0, 8)` | Direct function call |
| 4 | `0x73a36f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |