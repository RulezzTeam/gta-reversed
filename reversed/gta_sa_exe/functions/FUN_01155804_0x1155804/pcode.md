# P-code Listing: `FUN_01155804`

> **Function:** `FUN_01155804` | **Entry:** `0x1155804` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166aee` | `0x1166aee` | — | [method.md](../FUN_01166aee_0x1166aee/method.md) | No |
| `?` | `(stack, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155804` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 1 | `0x1155804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1155804` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x1155804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1155808` | **CBRANCH** | `` | `(ram, 0x1155819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1155811` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 6 | `0x1155811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x1155811` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1155814` | **CALL** | `` | `(ram, 0x1166aee, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| | | | | | |
| 9 | `0x1155819` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 10 | `0x1155819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x1155819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1155823` | **CALLIND** | `` | `(stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x1155823` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |