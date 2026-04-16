# P-code Listing: `_Rotate<>`

> **Function:** `_Rotate<>` | **Entry:** `0x145e10c` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145dcfc` | `0x145dcfc` | — | [method.md](../FUN_0145dcfc_0x145dcfc/method.md) | No |
| `FUN_0145e26c` | `0x145e26c` | — | [method.md](../FUN_0145e26c_0x145e26c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145dcfc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x145e120` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145dcfc, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145e135` | **CALL** | `` | `(ram, 0x145e26c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 3 | `0x145e13e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |