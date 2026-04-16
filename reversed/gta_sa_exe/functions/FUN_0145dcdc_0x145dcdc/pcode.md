# P-code Listing: `FUN_0145dcdc`

> **Function:** `FUN_0145dcdc` | **Entry:** `0x145dcdc` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145dedc` | `0x145dedc` | — | [method.md](../FUN_0145dedc_0x145dedc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145dce2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145dceb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145dcf1` | **CALL** | `` | `(ram, 0x145dedc, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x145dcfa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |