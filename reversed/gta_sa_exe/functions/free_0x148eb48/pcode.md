# P-code Listing: `_free`

> **Function:** `_free` | **Entry:** `0x148eb48` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_find_block` | `0x149079a` | — | [method.md](../sbh_find_block_0x149079a/method.md) | No |
| `___sbh_free_block` | `0x14907c5` | — | [method.md](../sbh_free_block_0x14907c5/method.md) | No |
| `?` | `(ram, 0x10011124, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148eb4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x148eb4f` | **CBRANCH** | `` | `(ram, 0x148eb7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148eb51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x148eb59` | **CBRANCH** | `` | `(ram, 0x148eb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148eb5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149079a, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x148eb5b` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148eb5b` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148eb5b` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x148eb60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x148eb64` | **CBRANCH** | `` | `(ram, 0x148eb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148eb67` | **CALL** | `` | `(ram, 0x14907c5, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x148eb67` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148eb67` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148eb67` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x148eb6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x148eb6f` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 16 | `0x148eb6f` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 17 | `0x148eb6f` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x148eb70` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148eb70` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x148eb70` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x148eb78` | **CALLIND** | `` | `(ram, 0x10011124, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 22 | `0x148eb78` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148eb78` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148eb78` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x148eb7e` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x148eb7e` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x148eb7e` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x148eb7f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x148eb7f` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 30 | `0x148eb7f` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 31 | `0x148eb7f` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |