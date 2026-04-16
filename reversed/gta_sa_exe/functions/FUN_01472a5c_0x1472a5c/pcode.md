# P-code Listing: `FUN_01472a5c`

> **Function:** `FUN_01472a5c` | **Entry:** `0x1472a5c` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0147292c` | `0x147292c` | — | [method.md](../FUN_0147292c_0x147292c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1472a5f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x1472a5f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x1472a62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1472a65` | **CBRANCH** | `` | `(ram, 0x1472a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1472a6a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 5 | `0x1472a73` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1472a80` | **CALL** | `` | `(ram, 0x147292c, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1472a85` | **BRANCH** | `` | `(ram, 0x1472a5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1472a87` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1472a8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |