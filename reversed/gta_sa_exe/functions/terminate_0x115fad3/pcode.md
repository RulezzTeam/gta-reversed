# P-code Listing: `terminate`

> **Function:** `terminate` | **Entry:** `0x115fad3` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1422890, 4)` | — | — | Yes |
| `_abort` | `0x11632a3` | — | [method.md](../abort_0x11632a3/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422890, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x115fae6` | **CBRANCH** | `` | `(ram, 0x115fafb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115faec` | **CALLIND** | `` | `(ram, 0x1422890, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x115faec` | **INDIRECT** | `(ram, 0x1422890, 4)` | `(ram, 0x1422890, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x115fafb` | **CALL** | `` | `(ram, 0x11632a3, 8)` | Direct function call |
| 5 | `0x115fafb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x115fafb` | **INDIRECT** | `(ram, 0x1422890, 4)` | `(ram, 0x1422890, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115fafb` | **COPY** | `(ram, 0x1422890, 4)` | `(ram, 0x1422890, 4)` | Direct copy/assignment of a value |
| 8 | `0x115fafb` | **MULTIEQUAL** | `(ram, 0x1422890, 4)` | `(ram, 0x1422890, 4), (ram, 0x1422890, 4)` | SSA phi-node: merge values from multiple contro... |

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