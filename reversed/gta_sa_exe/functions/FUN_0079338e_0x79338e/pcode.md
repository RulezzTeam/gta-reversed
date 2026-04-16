# P-code Listing: `FUN_0079338e`

> **Function:** `FUN_0079338e` | **Entry:** `0x79338e` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076b9e0` | `0x76b9e0` | — | [method.md](../FUN_0076b9e0_0x76b9e0/method.md) | No |
| `FUN_0076e336` | `0x76e336` | — | [method.md](../FUN_0076e336_0x76e336/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793396` | **CALL** | `` | `(ram, 0x76b9e0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x79339e` | **CALL** | `` | `(ram, 0x76e336, 8)` | Direct function call |
| | | | | | |
| 2 | `0x7933a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7933a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |