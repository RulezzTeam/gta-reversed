# P-code Listing: `FUN_005720a0`

> **Function:** `FUN_005720a0` | **Entry:** `0x5720a0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571f20` | `0x571f20` | — | [method.md](../FUN_00571f20_0x571f20/method.md) | No |
| `FUN_0044cd30` | `0x44cd30` | — | [method.md](../FUN_0044cd30_0x44cd30/method.md) | No |
| `FUN_00572040` | `0x572040` | — | [method.md](../FUN_00572040_0x572040/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5720a5` | **CALL** | `` | `(ram, 0x571f20, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5720af` | **CALL** | `` | `(ram, 0x44cd30, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5720b9` | **CALL** | `` | `(ram, 0x572040, 8)` | Direct function call |
| 3 | `0x5720b9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |