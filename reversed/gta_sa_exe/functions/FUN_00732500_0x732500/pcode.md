# P-code Listing: `FUN_00732500`

> **Function:** `FUN_00732500` | **Entry:** `0x732500` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7325b0` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x7325b0` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7325b0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7325b0` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x7325b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x7325b8` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 6 | `0x7325b8` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 7 | `0x7325b8` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |