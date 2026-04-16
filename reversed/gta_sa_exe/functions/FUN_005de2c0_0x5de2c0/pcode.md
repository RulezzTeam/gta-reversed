# P-code Listing: `FUN_005de2c0`

> **Function:** `FUN_005de2c0` | **Entry:** `0x5de2c0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005de0d0` | `0x5de0d0` | — | [method.md](../FUN_005de0d0_0x5de0d0/method.md) | No |
| `FUN_005e4760` | `0x5e4760` | — | [method.md](../FUN_005e4760_0x5e4760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de2c3` | **CALL** | `` | `(ram, 0x5de0d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5de2c8` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x5de2c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5de2cd` | **CBRANCH** | `` | `(ram, 0x5de2d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5de2d0` | **CALL** | `` | `(ram, 0x5e4760, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5de2db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |