# P-code Listing: `FUN_00632bd0`

> **Function:** `FUN_00632bd0` | **Entry:** `0x632bd0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_004015da` | `0x4015da` | — | [method.md](../FUN_004015da_0x4015da/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632bd4` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x632bdb` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x632bdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x632bdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x632bde` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x632bde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x632bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x632be1` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 8 | `0x632be1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x632be1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x632be4` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 11 | `0x632be4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x632be4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x632be7` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 14 | `0x632be7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x632be7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x632bee` | **CALL** | `` | `(ram, 0x4015da, 8)` | Direct function call |
| 17 | `0x632bee` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |