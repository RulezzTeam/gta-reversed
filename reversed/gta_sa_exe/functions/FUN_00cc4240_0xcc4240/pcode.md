# P-code Listing: `FUN_00cc4240`

> **Function:** `FUN_00cc4240` | **Entry:** `0xcc4240` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc4110` | `0xcc4110` | — | [method.md](../FUN_00cc4110_0xcc4110/method.md) | No |
| `FUN_00cc4170` | `0xcc4170` | — | [method.md](../FUN_00cc4170_0xcc4170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc4248` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc4110, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0xcc425b` | **CALL** | `` | `(ram, 0xcc4170, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0xcc4266` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |