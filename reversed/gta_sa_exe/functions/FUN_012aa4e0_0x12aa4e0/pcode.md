# P-code Listing: `FUN_012aa4e0`

> **Function:** `FUN_012aa4e0` | **Entry:** `0x12aa4e0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa4ee` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 1 | `0x12aa4ee` | **CBRANCH** | `` | `(ram, 0x12aa4f2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12aa4fe` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 3 | `0x12aa50c` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0x100, 4)` | Integer addition |
| 4 | `0x12aa50c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 5 | `0x12aa50c` | **CAST** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x12aa50c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12aa515` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |