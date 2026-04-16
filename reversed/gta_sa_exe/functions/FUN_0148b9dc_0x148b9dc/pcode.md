# P-code Listing: `FUN_0148b9dc`

> **Function:** `FUN_0148b9dc` | **Entry:** `0x148b9dc` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148b9fc` | `0x148b9fc` | — | [method.md](../FUN_0148b9fc_0x148b9fc/method.md) | No |
| `FUN_0148baac` | `0x148baac` | — | [method.md](../FUN_0148baac_0x148baac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148b9e6` | **CALL** | `` | `(ram, 0x148b9fc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148b9eb` | **CALL** | `` | `(ram, 0x148baac, 8)` | Direct function call |
| | | | | | |
| 2 | `0x148b9f0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148b9f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |