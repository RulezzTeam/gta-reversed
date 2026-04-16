# P-code Listing: `FUN_0115d930`

> **Function:** `FUN_0115d930` | **Entry:** `0x115d930` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01162688` | `0x1162688` | — | [method.md](../FUN_01162688_0x1162688/method.md) | No |
| `FUN_0115d94d` | `0x115d94d` | — | [method.md](../FUN_0115d94d_0x115d94d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d933` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1 | `0x115d936` | **CALL** | `` | `(ram, 0x1162688, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 2 | `0x115d93b` | **CALL** | `` | `(ram, 0x115d94d, 8)` | Direct function call |
| | | | | | |
| 3 | `0x115d943` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |