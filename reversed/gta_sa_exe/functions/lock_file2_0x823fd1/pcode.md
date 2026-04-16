# P-code Listing: `__lock_file2`

> **Function:** `__lock_file2` | **Entry:** `0x823fd1` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `?` | `0x8580ec` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823fd8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 1 | `0x823fd8` | **CBRANCH** | `` | `(ram, 0x823fe5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x823fda` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 3 | `0x823fde` | **CALL** | `` | `(ram, 0x82adbe, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x823fe4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x823fe9` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x823fe9` | **CAST** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 7 | `0x823fe9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x823fed` | **CALL** | `` | `(ram, 0x8580ec, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x823ff3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |