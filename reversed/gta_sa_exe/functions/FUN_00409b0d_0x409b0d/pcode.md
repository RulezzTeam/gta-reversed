# P-code Listing: `FUN_00409b0d`

> **Function:** `FUN_00409b0d` | **Entry:** `0x409b0d` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00496eaf` | `0x496eaf` | — | [method.md](../FUN_00496eaf_0x496eaf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409b0d` | **COPY** | `(stack, 0x1e0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x409b18` | **CALL** | `` | `(ram, 0x496eaf, 8)` | Direct function call |
| 2 | `0x409b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x409b18` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |