# P-code Listing: `__unlock_file2`

> **Function:** `__unlock_file2` | **Entry:** `0x824023` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |
| `?` | `0x8580e8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82402a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 1 | `0x82402a` | **CBRANCH** | `` | `(ram, 0x824037, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82402c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 3 | `0x824030` | **CALL** | `` | `(ram, 0x82ad12, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x824036` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x82403b` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x82403b` | **CAST** | `(unique, 0x10000027, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 7 | `0x82403b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x82403f` | **CALL** | `` | `(ram, 0x8580e8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x824045` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |