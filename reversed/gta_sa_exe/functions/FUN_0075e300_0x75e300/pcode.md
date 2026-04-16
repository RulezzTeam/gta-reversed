# P-code Listing: `FUN_0075e300`

> **Function:** `FUN_0075e300` | **Entry:** `0x75e300` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074eb40` | `0x74eb40` | — | [method.md](../FUN_0074eb40_0x74eb40/method.md) | No |
| `FUN_0074ec00` | `0x74ec00` | — | [method.md](../FUN_0074ec00_0x74ec00/method.md) | No |
| `FUN_0074eac0` | `0x74eac0` | — | [method.md](../FUN_0074eac0_0x74eac0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e300` | **CALL** | `` | `(ram, 0x74eb40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x75e305` | **CALL** | `` | `(ram, 0x74ec00, 8)` | Direct function call |
| | | | | | |
| 2 | `0x75e30a` | **CALL** | `` | `(ram, 0x74eac0, 8)` | Direct function call |
| 3 | `0x75e30a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |