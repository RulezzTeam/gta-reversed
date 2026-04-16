# P-code Listing: `FUN_0063a110`

> **Function:** `FUN_0063a110` | **Entry:** `0x63a110` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004abfc0` | `0x4abfc0` | — | [method.md](../FUN_004abfc0_0x4abfc0/method.md) | No |
| `FUN_00408c81` | `0x408c81` | — | [method.md](../FUN_00408c81_0x408c81/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63a113` | **CALL** | `` | `(ram, 0x4abfc0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x63a119` | **CALL** | `` | `(ram, 0x408c81, 8)` | Direct function call |
| 2 | `0x63a119` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |