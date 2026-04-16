# P-code Listing: `thunk_FUN_0156f710`

> **Function:** `thunk_FUN_0156f710` | **Entry:** `0x4708e0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f715` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156f718` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| 2 | `0x156f718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x156f718` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156f71e` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x156f71e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |