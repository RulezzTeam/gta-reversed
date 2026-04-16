# P-code Listing: `FUN_00821e70`

> **Function:** `FUN_00821e70` | **Entry:** `0x821e70` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00828f78` | `0x828f78` | — | [method.md](../FUN_00828f78_0x828f78/method.md) | No |
| `FUN_00821e8d` | `0x821e8d` | — | [method.md](../FUN_00821e8d_0x821e8d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821e73` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1 | `0x821e76` | **CALL** | `` | `(ram, 0x828f78, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 2 | `0x821e7b` | **CALL** | `` | `(ram, 0x821e8d, 8)` | Direct function call |
| | | | | | |
| 3 | `0x821e83` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |