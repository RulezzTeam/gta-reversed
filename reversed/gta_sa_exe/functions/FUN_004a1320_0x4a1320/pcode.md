# P-code Listing: `FUN_004a1320`

> **Function:** `FUN_004a1320` | **Entry:** `0x4a1320` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a12d0` | `0x4a12d0` | — | [method.md](../FUN_004a12d0_0x4a12d0/method.md) | No |
| `FUN_0049e850` | `0x49e850` | — | [method.md](../FUN_0049e850_0x49e850/method.md) | No |
| `FUN_004a9a10` | `0x4a9a10` | — | [method.md](../FUN_004a9a10_0x4a9a10/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1323` | **CALL** | `` | `(ram, 0x4a12d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4a132a` | **CALL** | `` | `(ram, 0x49e850, 8)` | Direct function call |
| | | | | | |
| 2 | `0x4a1335` | **CALL** | `` | `(ram, 0x4a9a10, 8)` | Direct function call |
| 3 | `0x4a1335` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |