# P-code Listing: `FUN_0040a221`

> **Function:** `FUN_0040a221` | **Entry:** `0x40a221` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0063b6c6` | `0x63b6c6` | — | [method.md](../FUN_0063b6c6_0x63b6c6/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a227` | **CALL** | `` | `(ram, 0x63b6c6, 8)` | Direct function call |
| 1 | `0x40a227` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x40a227` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40a227` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |