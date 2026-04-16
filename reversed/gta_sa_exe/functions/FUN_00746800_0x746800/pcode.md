# P-code Listing: `FUN_00746800`

> **Function:** `FUN_00746800` | **Entry:** `0x746800` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580b0` | — | — | No |
| `FUN_007467d0` | `0x7467d0` | — | [method.md](../FUN_007467d0_0x7467d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6214, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x74682a` | **CBRANCH** | `` | `(ram, 0x746848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x74683f` | **CALL** | `` | `(ram, 0x8580b0, 8)` | Direct function call |
| 3 | `0x74683f` | **INDIRECT** | `(ram, 0x8d6214, 4)` | `(ram, 0x8d6214, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x746848` | **MULTIEQUAL** | `(ram, 0x8d6214, 4)` | `(ram, 0x8d6214, 4), (ram, 0x8d6214, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x74685e` | **CALL** | `` | `(ram, 0x7467d0, 8), (const, 0x746815, 4), (const, 0x74684...` | Direct function call |
| 6 | `0x74685e` | **INDIRECT** | `(ram, 0x8d6214, 4)` | `(ram, 0x8d6214, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x74686d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x74686d` | **COPY** | `(ram, 0x8d6214, 4)` | `(ram, 0x8d6214, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |