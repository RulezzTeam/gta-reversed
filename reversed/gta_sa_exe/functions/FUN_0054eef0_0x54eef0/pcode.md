# P-code Listing: `FUN_0054eef0`

> **Function:** `FUN_0054eef0` | **Entry:** `0x54eef0` | **Total ops:** 18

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
| `FUN_007edd60` | `0x7edd60` | — | [method.md](../FUN_007edd60_0x7edd60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54eefb` | **CALL** | `` | `(ram, 0x59b8b0, 8), (ram, 0xb72920, 4)` | Direct function call |
| 1 | `0x54eefb` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x54ef07` | **CALL** | `` | `(ram, 0x7f18a0, 8), (ram, 0xb72920, 4)` | Direct function call |
| 3 | `0x54ef07` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x54ef13` | **INT_NOTEQUAL** | `(unique, 0x10000040, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x54ef15` | **CBRANCH** | `` | `(ram, 0x54ef3d, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54ef15` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x54ef15` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x54ef15` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x54ef15` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x54ef2a` | **CALL** | `` | `(ram, 0x7edd60, 8), (unique, 0x10000045, 4), (unique, 0x1...` | Direct function call |
| 11 | `0x54ef2a` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(unique, 0x10000041, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x54ef32` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000045, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 13 | `0x54ef35` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000004d, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 14 | `0x54ef38` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000049, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x54ef3d` | **COPY** | `(ram, 0xb72920, 4)` | `(unique, 0x10000041, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x54ef3e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x54ef3e` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |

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