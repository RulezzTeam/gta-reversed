# P-code Listing: `FUN_0054eea5`

> **Function:** `FUN_0054eea5` | **Entry:** `0x54eea5` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b8b0` | `0x59b8b0` | — | [method.md](../FUN_0059b8b0_0x59b8b0/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_007eddc0` | `0x7eddc0` | — | [method.md](../FUN_007eddc0_0x7eddc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54eeab` | **CALL** | `` | `(ram, 0x59b8b0, 8), (register, 0x0, 4)` | Direct function call |
| 1 | `0x54eeab` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x54eeb7` | **CALL** | `` | `(ram, 0x7f18a0, 8), (ram, 0xb72920, 4)` | Direct function call |
| 3 | `0x54eeb7` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x54eec3` | **INT_NOTEQUAL** | `(unique, 0x10000040, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x54eec5` | **CBRANCH** | `` | `(ram, 0x54eeed, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54eec5` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x54eec5` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x54eec5` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x54eec5` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x54eeda` | **CALL** | `` | `(ram, 0x7eddc0, 8), (unique, 0x10000045, 4), (unique, 0x1...` | Direct function call |
| 11 | `0x54eeda` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(unique, 0x10000041, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x54eee2` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000045, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 13 | `0x54eee5` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000004d, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 14 | `0x54eee8` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000049, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x54eeed` | **COPY** | `(ram, 0xb72920, 4)` | `(unique, 0x10000041, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x54eeee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x54eeee` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |