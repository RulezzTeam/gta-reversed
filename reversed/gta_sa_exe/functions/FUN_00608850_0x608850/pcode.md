# P-code Listing: `FUN_00608850`

> **Function:** `FUN_00608850` | **Entry:** `0x608850` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608856` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc0bbec, 4)` | Direct function call |
| 1 | `0x608856` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2 | `0x608856` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x608856` | **COPY** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |