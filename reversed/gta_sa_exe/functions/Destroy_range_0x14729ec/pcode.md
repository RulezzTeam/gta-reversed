# P-code Listing: `_Destroy_range<>`

> **Function:** `_Destroy_range<>` | **Entry:** `0x14729ec` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01472aac` | `0x1472aac` | — | [method.md](../FUN_01472aac_0x1472aac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14729ef` | **BRANCH** | `` | `(ram, 0x14729fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x14729f4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 2 | `0x14729fa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x14729fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1472a00` | **CBRANCH** | `` | `(ram, 0x1472a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1472a09` | **CALL** | `` | `(ram, 0x1472aac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x1472a11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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