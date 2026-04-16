# P-code Listing: `FUN_00618170`

> **Function:** `FUN_00618170` | **Entry:** `0x618170` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00617870` | `0x617870` | — | [method.md](../FUN_00617870_0x617870/method.md) | No |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61817a` | **CALL** | `` | `(ram, 0x617870, 8)` | Direct function call |
| | | | | | |
| 1 | `0x618186` | **CALL** | `` | `(ram, 0x4a8e30, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x618192` | **CALL** | `` | `(ram, 0x4a8df0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x618199` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |