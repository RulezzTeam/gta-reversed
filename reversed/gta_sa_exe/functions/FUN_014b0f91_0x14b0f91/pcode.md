# P-code Listing: `FUN_014b0f91`

> **Function:** `FUN_014b0f91` | **Entry:** `0x14b0f91` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `~exception` | `0x14b0f6e` | exception | [method.md](../exception_dtor_exception_0x14b0f6e/method.md) | No |
| `_free` | `0x14b01e8` | — | [method.md](../free_0x14b01e8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0f94` | **CALL** | `` | `(ram, 0x14b0f6e, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14b0f99` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x14b0f99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x14b0f9e` | **CBRANCH** | `` | `(ram, 0x14b0fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b0fa1` | **CALL** | `` | `(ram, 0x14b01e8, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x14b0faa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |