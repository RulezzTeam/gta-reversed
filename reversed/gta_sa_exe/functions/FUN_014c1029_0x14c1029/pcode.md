# P-code Listing: `FUN_014c1029`

> **Function:** `FUN_014c1029` | **Entry:** `0x14c1029` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000a154, 4)` | — | — | Yes |
| `FUN_014c112d` | `0x14c112d` | — | [method.md](../FUN_014c112d_0x14c112d/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c102e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a154, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14c1030` | **CBRANCH** | `` | `(ram, 0x14c1034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c1032` | **CALLIND** | `` | `(ram, 0x1000a154, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x14c1032` | **INDIRECT** | `(ram, 0x1000a154, 4)` | `(ram, 0x1000a154, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14c1034` | **MULTIEQUAL** | `(ram, 0x1000a154, 4)` | `(ram, 0x1000a154, 4), (ram, 0x1000a154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14c103e` | **CALL** | `` | `(ram, 0x14c112d, 8), (const, 0x10007008, 4), (const, 0x10...` | Direct function call |
| 6 | `0x14c103e` | **INDIRECT** | `(ram, 0x1000a154, 4)` | `(ram, 0x1000a154, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14c104d` | **CALL** | `` | `(ram, 0x14c112d, 8), (const, 0x10007000, 4), (const, 0x10...` | Direct function call |
| 8 | `0x14c104d` | **INDIRECT** | `(ram, 0x1000a154, 4)` | `(ram, 0x1000a154, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x14c1055` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x14c1055` | **COPY** | `(ram, 0x1000a154, 4)` | `(ram, 0x1000a154, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |