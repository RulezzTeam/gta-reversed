# P-code Listing: `FUN_00401c8e`

> **Function:** `FUN_00401c8e` | **Entry:** `0x401c8e` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00527d0d` | `0x527d0d` | — | [method.md](../FUN_00527d0d_0x527d0d/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401c8e` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x401c98` | **CALL** | `` | `(ram, 0x527d0d, 8)` | Direct function call |
| 2 | `0x401c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x401c98` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x401c98` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |