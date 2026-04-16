# P-code Listing: `__FF_MSGBANNER`

> **Function:** `__FF_MSGBANNER` | **Entry:** `0x82d6c1` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082d520` | `0x82d520` | — | [method.md](../FUN_0082d520_0x82d520/method.md) | No |
| `?` | `(ram, 0xc9add0, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d6c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac58, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82d6c9` | **CBRANCH** | `` | `(ram, 0x82d6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82d6cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac58, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x82d6cd` | **CBRANCH** | `` | `(ram, 0x82d6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82d6cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2eb4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x82d6d6` | **CBRANCH** | `` | `(ram, 0x82d6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82d6dd` | **CALL** | `` | `(ram, 0x82d520, 8), (const, 0xfc, 4)` | Direct function call |
| 7 | `0x82d6dd` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82d6dd` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82d6dd` | **INDIRECT** | `(ram, 0xc9add0, 4)` | `(ram, 0xc9add0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x82d6e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9add0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x82d6ea` | **CBRANCH** | `` | `(ram, 0x82d6ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82d6ec` | **CALLIND** | `` | `(ram, 0xc9add0, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x82d6ec` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x82d6ec` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82d6ec` | **INDIRECT** | `(ram, 0xc9add0, 4)` | `(ram, 0xc9add0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x82d6ee` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x82d6ee` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x82d6ee` | **MULTIEQUAL** | `(ram, 0xc9add0, 4)` | `(ram, 0xc9add0, 4), (ram, 0xc9add0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x82d6f3` | **CALL** | `` | `(ram, 0x82d520, 8), (const, 0xff, 4)` | Direct function call |
| 20 | `0x82d6f3` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82d6f3` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x82d6f3` | **INDIRECT** | `(ram, 0xc9add0, 4)` | `(ram, 0xc9add0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x82d6f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x82d6f9` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 25 | `0x82d6f9` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x82d6f9` | **COPY** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4)` | Direct copy/assignment of a value |
| 27 | `0x82d6f9` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x82d6f9` | **COPY** | `(ram, 0xc9add0, 4)` | `(ram, 0xc9add0, 4)` | Direct copy/assignment of a value |
| 29 | `0x82d6f9` | **MULTIEQUAL** | `(ram, 0xc9add0, 4)` | `(ram, 0xc9add0, 4), (ram, 0xc9add0, 4), (ram, 0xc9add0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |