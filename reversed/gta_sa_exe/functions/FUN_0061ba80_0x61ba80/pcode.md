# P-code Listing: `FUN_0061ba80`

> **Function:** `FUN_0061ba80` | **Entry:** `0x61ba80` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a6f0` | `0x61a6f0` | — | [method.md](../FUN_0061a6f0_0x61a6f0/method.md) | No |
| `FUN_0061a5b0` | `0x61a5b0` | — | [method.md](../FUN_0061a5b0_0x61a5b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ba83` | **CALL** | `` | `(ram, 0x61a6f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x61ba88` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x61ba88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x61ba8d` | **CBRANCH** | `` | `(ram, 0x61ba98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x61ba90` | **CALL** | `` | `(ram, 0x61a5b0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x61ba9b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |