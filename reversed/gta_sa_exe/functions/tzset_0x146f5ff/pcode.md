# P-code Listing: `___tzset`

> **Function:** `___tzset` | **Entry:** `0x146f5ff` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__tzset` | `0x146f067` | — | [method.md](../tzset_0x146f067/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f5ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x42797c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146f606` | **CBRANCH** | `` | `(ram, 0x146f613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146f608` | **CALL** | `` | `(ram, 0x146f067, 8)` | Direct function call |
| 3 | `0x146f608` | **INDIRECT** | `(ram, 0x42797c, 4)` | `(ram, 0x42797c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x146f60d` | **INT_ADD** | `(ram, 0x42797c, 4)` | `(ram, 0x42797c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x146f613` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x146f613` | **COPY** | `(ram, 0x42797c, 4)` | `(ram, 0x42797c, 4)` | Direct copy/assignment of a value |
| 7 | `0x146f613` | **MULTIEQUAL** | `(ram, 0x42797c, 4)` | `(ram, 0x42797c, 4), (ram, 0x42797c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |