# P-code Listing: `FUN_004d42f0`

> **Function:** `FUN_004d42f0` | **Entry:** `0x4d42f0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_00403ad6` | `0x403ad6` | — | [method.md](../FUN_00403ad6_0x403ad6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d42f6` | **CALL** | `` | `(ram, 0x53cf30, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4d4313` | **CALL** | `` | `(ram, 0x403ad6, 8)` | Direct function call |
| 2 | `0x4d4313` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |