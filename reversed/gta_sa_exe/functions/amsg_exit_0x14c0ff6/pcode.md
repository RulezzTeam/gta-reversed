# P-code Listing: `__amsg_exit`

> **Function:** `__amsg_exit` | **Entry:** `0x14c0ff6` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1b95` | `0x14c1b95` | — | [method.md](../FUN_014c1b95_0x14c1b95/method.md) | No |
| `FUN_014c1bce` | `0x14c1bce` | — | [method.md](../FUN_014c1bce_0x14c1bce/method.md) | No |
| `?` | `(ram, 0x10007064, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0ffb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a74, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c0ffe` | **CBRANCH** | `` | `(ram, 0x14c100d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c1000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14c1002` | **CBRANCH** | `` | `(ram, 0x14c1012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c1004` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a78, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c100b` | **CBRANCH** | `` | `(ram, 0x14c1012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c100d` | **CALL** | `` | `(ram, 0x14c1b95, 8)` | Direct function call |
| 7 | `0x14c100d` | **INDIRECT** | `(ram, 0x10007064, 4)` | `(ram, 0x10007064, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c100d` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c100d` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14c1012` | **MULTIEQUAL** | `(ram, 0x10007064, 4)` | `(ram, 0x10007064, 4), (ram, 0x10007064, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x14c1012` | **MULTIEQUAL** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (ram, 0x10009a74, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14c1012` | **MULTIEQUAL** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (ram, 0x10009a78, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x14c1016` | **CALL** | `` | `(ram, 0x14c1bce, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x14c1016` | **INDIRECT** | `(ram, 0x10007064, 4)` | `(ram, 0x10007064, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c1016` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c1016` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14c1020` | **CALLIND** | `` | `(ram, 0x10007064, 4), (const, 0xff, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x14c1020` | **INDIRECT** | `(ram, 0x10007064, 4)` | `(ram, 0x10007064, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c1020` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c1020` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14c1028` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x14c1028` | **COPY** | `(ram, 0x10007064, 4)` | `(ram, 0x10007064, 4)` | Direct copy/assignment of a value |
| 23 | `0x14c1028` | **COPY** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4)` | Direct copy/assignment of a value |
| 24 | `0x14c1028` | **COPY** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |