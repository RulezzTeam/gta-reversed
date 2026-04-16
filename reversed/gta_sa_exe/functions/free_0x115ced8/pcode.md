# P-code Listing: `_free`

> **Function:** `_free` | **Entry:** `0x115ced8` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_find_block` | `0x115e722` | — | [method.md](../sbh_find_block_0x115e722/method.md) | No |
| `___sbh_free_block` | `0x115e74d` | — | [method.md](../sbh_free_block_0x115e74d/method.md) | No |
| `?` | `(ram, 0x15577b6, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115b3a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x115b3a4` | **CBRANCH** | `` | `(ram, 0x115b3d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115b3a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424680, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x115b3ae` | **CBRANCH** | `` | `(ram, 0x115b3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115b3b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115e722, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x115b3b0` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115b3b0` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115b3b0` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x115b3b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x115b3b9` | **CBRANCH** | `` | `(ram, 0x115b3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115b3bc` | **CALL** | `` | `(ram, 0x115e74d, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x115b3bc` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115b3bc` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115b3bc` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x115b3c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x115b3c4` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 16 | `0x115b3c4` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 17 | `0x115b3c4` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115b3c5` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115b3c5` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115b3c5` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x115b3cd` | **CALLIND** | `` | `(ram, 0x15577b6, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 22 | `0x115b3cd` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115b3cd` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115b3cd` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x115b3d3` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x115b3d3` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x115b3d3` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x115b3d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x115b3d4` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 30 | `0x115b3d4` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 31 | `0x115b3d4` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |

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