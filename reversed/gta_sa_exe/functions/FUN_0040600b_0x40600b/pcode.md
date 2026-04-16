# P-code Listing: `FUN_0040600b`

> **Function:** `FUN_0040600b` | **Entry:** `0x40600b` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0068cced` | `0x68cced` | — | [method.md](../FUN_0068cced_0x68cced/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406012` | **CALL** | `` | `(ram, 0x68cced, 8)` | Direct function call |
| 1 | `0x406012` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x406012` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000005, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x406012` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x406012` | **COPY** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |