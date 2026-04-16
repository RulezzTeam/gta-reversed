# P-code Listing: `FUN_014c1b95`

> **Function:** `FUN_014c1b95` | **Entry:** `0x14c1b95` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1bce` | `0x14c1bce` | — | [method.md](../FUN_014c1bce_0x14c1bce/method.md) | No |
| `?` | `(ram, 0x10009bc8, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1b9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a74, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c1b9d` | **CBRANCH** | `` | `(ram, 0x14c1bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c1b9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14c1ba1` | **CBRANCH** | `` | `(ram, 0x14c1bcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c1ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a78, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c1baa` | **CBRANCH** | `` | `(ram, 0x14c1bcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c1bb1` | **CALL** | `` | `(ram, 0x14c1bce, 8), (const, 0xfc, 4)` | Direct function call |
| 7 | `0x14c1bb1` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c1bb1` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c1bb1` | **INDIRECT** | `(ram, 0x10009bc8, 4)` | `(ram, 0x10009bc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14c1bbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009bc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x14c1bbe` | **CBRANCH** | `` | `(ram, 0x14c1bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14c1bc0` | **CALLIND** | `` | `(ram, 0x10009bc8, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x14c1bc0` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c1bc0` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c1bc0` | **INDIRECT** | `(ram, 0x10009bc8, 4)` | `(ram, 0x10009bc8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x14c1bc2` | **MULTIEQUAL** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (ram, 0x10009a74, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14c1bc2` | **MULTIEQUAL** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (ram, 0x10009a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x14c1bc2` | **MULTIEQUAL** | `(ram, 0x10009bc8, 4)` | `(ram, 0x10009bc8, 4), (ram, 0x10009bc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x14c1bc7` | **CALL** | `` | `(ram, 0x14c1bce, 8), (const, 0xff, 4)` | Direct function call |
| 20 | `0x14c1bc7` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c1bc7` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c1bc7` | **INDIRECT** | `(ram, 0x10009bc8, 4)` | `(ram, 0x10009bc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14c1bcd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x14c1bcd` | **COPY** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4)` | Direct copy/assignment of a value |
| 25 | `0x14c1bcd` | **MULTIEQUAL** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (ram, 0x10009a74, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c1bcd` | **COPY** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4)` | Direct copy/assignment of a value |
| 27 | `0x14c1bcd` | **MULTIEQUAL** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (ram, 0x10009a78, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14c1bcd` | **COPY** | `(ram, 0x10009bc8, 4)` | `(ram, 0x10009bc8, 4)` | Direct copy/assignment of a value |
| 29 | `0x14c1bcd` | **MULTIEQUAL** | `(ram, 0x10009bc8, 4)` | `(ram, 0x10009bc8, 4), (ram, 0x10009bc8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |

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