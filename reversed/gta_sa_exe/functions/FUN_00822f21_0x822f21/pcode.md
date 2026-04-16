# P-code Listing: `FUN_00822f21`

> **Function:** `FUN_00822f21` | **Entry:** `0x822f21` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822e2f` | `0x822e2f` | — | [method.md](../FUN_00822e2f_0x822e2f/method.md) | No |
| `exception` | `0x822de5` | exception | [method.md](../exception_exception_0x822de5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822f24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x822f28` | **CBRANCH** | `` | `(ram, 0x822f3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x822f2a` | **CALL** | `` | `(ram, 0x822e2f, 8)` | Direct function call |
| | | | | | |
| 3 | `0x822f35` | **CALL** | `` | `(ram, 0x822de5, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x822f3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |