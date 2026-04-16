# P-code Listing: `FUN_00405b72`

> **Function:** `FUN_00405b72` | **Entry:** `0x405b72` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00539376` | `0x539376` | — | [method.md](../FUN_00539376_0x539376/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405b72` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x405b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x405b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x405b79` | **CALL** | `` | `(ram, 0x539376, 8)` | Direct function call |
| 4 | `0x405b79` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |