# P-code Listing: `FUN_00829b80`

> **Function:** `FUN_00829b80` | **Entry:** `0x829b80` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00829b99` | `0x829b99` | — | [method.md](../FUN_00829b99_0x829b99/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x829b8b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1 | `0x829b8e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2 | `0x829b92` | **CALL** | `` | `(ram, 0x829b99, 8), (unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 3 | `0x829b98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |