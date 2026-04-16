# P-code Listing: `FUN_0055f420`

> **Function:** `FUN_0055f420` | **Entry:** `0x55f420` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055d0e0` | `0x55d0e0` | — | [method.md](../FUN_0055d0e0_0x55d0e0/method.md) | No |
| `FUN_0055eb90` | `0x55eb90` | — | [method.md](../FUN_0055eb90_0x55eb90/method.md) | No |
| `FUN_0055f2b0` | `0x55f2b0` | — | [method.md](../FUN_0055f2b0_0x55f2b0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f423` | **CALL** | `` | `(ram, 0x55d0e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x55f42a` | **CALL** | `` | `(ram, 0x55eb90, 8)` | Direct function call |
| | | | | | |
| 2 | `0x55f432` | **CALL** | `` | `(ram, 0x55f2b0, 8)` | Direct function call |
| 3 | `0x55f432` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |