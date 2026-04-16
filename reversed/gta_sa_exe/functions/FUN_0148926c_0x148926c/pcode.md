# P-code Listing: `FUN_0148926c`

> **Function:** `FUN_0148926c` | **Entry:** `0x148926c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10014838, 4)` | — | — | Yes |
| `FUN_014892bc` | `0x14892bc` | — | [method.md](../FUN_014892bc_0x14892bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489275` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148927c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014838, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1489283` | **CBRANCH** | `` | `(ram, 0x148928e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1489285` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014838, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x1489285` | **INDIRECT** | `(ram, 0x10014838, 4)` | `(ram, 0x10014838, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x148928e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 6 | `0x148928e` | **MULTIEQUAL** | `(ram, 0x10014838, 4)` | `(ram, 0x10014838, 4), (ram, 0x10014838, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x148928e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1489292` | **CBRANCH** | `` | `(ram, 0x14892a9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14892a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14892bc, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 10 | `0x14892a1` | **INDIRECT** | `(ram, 0x10014838, 4)` | `(ram, 0x10014838, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x14892a9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 12 | `0x14892a9` | **MULTIEQUAL** | `(ram, 0x10014838, 4)` | `(ram, 0x10014838, 4), (ram, 0x10014838, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14892a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x14892af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x14892af` | **COPY** | `(ram, 0x10014838, 4)` | `(ram, 0x10014838, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |