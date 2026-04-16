# P-code Listing: `FUN_004f748f`

> **Function:** `FUN_004f748f` | **Entry:** `0x4f748f` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f748f` | **CALL** | `` | `(ram, 0x4efb10, 8)` | Direct function call |
| 1 | `0x4f748f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4f74a3` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 3 | `0x4f74a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4f74b1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f74bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x4f74bf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |