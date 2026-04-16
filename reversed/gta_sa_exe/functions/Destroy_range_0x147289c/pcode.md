# P-code Listing: `_Destroy_range<>`

> **Function:** `_Destroy_range<>` | **Entry:** `0x147289c` | **Total ops:** 7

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x147289f` | **BRANCH** | `` | `(ram, 0x14728aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x14728a4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 2 | `0x14728aa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x14728ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x14728b0` | **CBRANCH** | `` | `(ram, 0x14728c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14728b9` | **CALL** | `` | `(ram, 0x147292c, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 6 | `0x14728c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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