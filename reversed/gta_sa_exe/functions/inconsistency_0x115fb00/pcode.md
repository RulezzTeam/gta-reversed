# P-code Listing: `_inconsistency`

> **Function:** `_inconsistency` | **Entry:** `0x115fb00` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000033, 4)` | — | — | Yes |
| `terminate` | `0x115fad3` | — | [method.md](../terminate_0x115fad3/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fb11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cafbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x115fb13` | **CBRANCH** | `` | `(ram, 0x115fb28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115fb19` | **CALLIND** | `` | `(unique, 0x10000033, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x115fb19` | **INDIRECT** | `(ram, 0x14cafbc, 4)` | `(ram, 0x14cafbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115fb19` | **CAST** | `(unique, 0x10000033, 4)` | `(ram, 0x14cafbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x115fb28` | **CALL** | `` | `(ram, 0x115fad3, 8)` | Direct function call |
| 6 | `0x115fb28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x115fb28` | **INDIRECT** | `(ram, 0x14cafbc, 4)` | `(ram, 0x14cafbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115fb28` | **COPY** | `(ram, 0x14cafbc, 4)` | `(ram, 0x14cafbc, 4)` | Direct copy/assignment of a value |
| 9 | `0x115fb28` | **MULTIEQUAL** | `(ram, 0x14cafbc, 4)` | `(ram, 0x14cafbc, 4), (ram, 0x14cafbc, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |