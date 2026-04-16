# P-code Listing: `FUN_00836e91`

> **Function:** `FUN_00836e91` | **Entry:** `0x836e91` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `FUN_00836da3` | `0x836da3` | — | [method.md](../FUN_00836da3_0x836da3/method.md) | No |
| `FUN_00836ece` | `0x836ece` | — | [method.md](../FUN_00836ece_0x836ece/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836e9f` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x7, 4)` | Direct function call |
| | | | | | |
| 1 | `0x836eb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836da3, 8), (const, 0x0, 4), (stack, 0x4, 4), (st...` | Direct function call |
| | | | | | |
| 2 | `0x836ec0` | **CALL** | `` | `(ram, 0x836ece, 8)` | Direct function call |
| | | | | | |
| 3 | `0x836ec5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x836ecd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |