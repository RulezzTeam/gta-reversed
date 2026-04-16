# P-code Listing: `FUN_01155a04`

> **Function:** `FUN_01155a04` | **Entry:** `0x1155a04` | **Total ops:** 7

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
| `?` | `(stack, 0xfffffffffffffff4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155a0b` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1 | `0x1155a0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1155a0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1155a0e` | **CALL** | `` | `(ram, 0x1166aee, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 4 | `0x1155a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1155a16` | **CALLIND** | `` | `(stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1155a16` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |