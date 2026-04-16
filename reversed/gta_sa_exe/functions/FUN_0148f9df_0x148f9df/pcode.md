# P-code Listing: `FUN_0148f9df`

> **Function:** `FUN_0148f9df` | **Entry:** `0x148f9df` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100141ac, 4)` | — | — | Yes |
| `FUN_0148f9b2` | `0x148f9b2` | — | [method.md](../FUN_0148f9b2_0x148f9b2/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f9f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x100141ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x148f9f2` | **CBRANCH** | `` | `(ram, 0x148fa07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148f9f8` | **CALLIND** | `` | `(ram, 0x100141ac, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x148f9f8` | **INDIRECT** | `(ram, 0x100141ac, 4)` | `(ram, 0x100141ac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148fa07` | **CALL** | `` | `(ram, 0x148f9b2, 8)` | Direct function call |
| 5 | `0x148fa07` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x148fa07` | **INDIRECT** | `(ram, 0x100141ac, 4)` | `(ram, 0x100141ac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148fa07` | **COPY** | `(ram, 0x100141ac, 4)` | `(ram, 0x100141ac, 4)` | Direct copy/assignment of a value |
| 8 | `0x148fa07` | **MULTIEQUAL** | `(ram, 0x100141ac, 4)` | `(ram, 0x100141ac, 4), (ram, 0x100141ac, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |