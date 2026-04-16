# P-code Listing: `FUN_00401aaf`

> **Function:** `FUN_00401aaf` | **Entry:** `0x401aaf` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004bd654` | `0x4bd654` | — | [method.md](../FUN_004bd654_0x4bd654/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401aaf` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x401ab7` | **CALL** | `` | `(ram, 0x4bd654, 8)` | Direct function call |
| 2 | `0x401ab7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x401ab7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |