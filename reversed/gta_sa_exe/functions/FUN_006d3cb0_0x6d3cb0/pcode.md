# P-code Listing: `FUN_006d3cb0`

> **Function:** `FUN_006d3cb0` | **Entry:** `0x6d3cb0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556000` | `0x556000` | — | [method.md](../FUN_00556000_0x556000/method.md) | No |
| `FUN_00556030` | `0x556030` | — | [method.md](../FUN_00556030_0x556030/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3cb0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| | | | | | |
| 1 | `0x6d3cb4` | **CALL** | `` | `(ram, 0x556000, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x6d3cca` | **CALL** | `` | `(ram, 0x556030, 8)` | Direct function call |
| 3 | `0x6d3cca` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |