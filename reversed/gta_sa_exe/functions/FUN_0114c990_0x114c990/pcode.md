# P-code Listing: `FUN_0114c990`

> **Function:** `FUN_0114c990` | **Entry:** `0x114c990` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0114ca00` | `0x114ca00` | — | [method.md](../FUN_0114ca00_0x114ca00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114c993` | **BRANCH** | `` | `(ram, 0x114c9a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x114c998` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| | | | | | |
| 2 | `0x114c9a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x114c9a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x114c9a6` | **CBRANCH** | `` | `(ram, 0x114c9b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x114c9af` | **CALL** | `` | `(ram, 0x114ca00, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 6 | `0x114c9b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |