# P-code Listing: `FUN_00562540`

> **Function:** `FUN_00562540` | **Entry:** `0x562540` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00561e70` | `0x561e70` | — | [method.md](../FUN_00561e70_0x561e70/method.md) | No |
| `FUN_00562470` | `0x562470` | — | [method.md](../FUN_00562470_0x562470/method.md) | No |
| `FUN_00561c90` | `0x561c90` | — | [method.md](../FUN_00561c90_0x561c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56254e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cdee4, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x56254e` | **CBRANCH** | `` | `(ram, 0x562559, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x562551` | **CALL** | `` | `(ram, 0x561e70, 8), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x562551` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x562551` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x562556` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x562559` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x1000002c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x562559` | **MULTIEQUAL** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (ram, 0x8cdee4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x56255c` | **CALL** | `` | `(ram, 0x562470, 8), (register, 0x4, 4)` | Direct function call |
| 9 | `0x56255c` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x562563` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 11 | `0x562563` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x562569` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x562569` | **COPY** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |