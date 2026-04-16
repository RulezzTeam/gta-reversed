# P-code Listing: `FUN_0056f7d0`

> **Function:** `FUN_0056f7d0` | **Entry:** `0x56f7d0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_006ffa10` | `0x6ffa10` | — | [method.md](../FUN_006ffa10_0x6ffa10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f7d3` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 1 | `0x56f7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x56f7d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x56f7d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x56f7db` | **CBRANCH** | `` | `(ram, 0x56f7f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x56f7de` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x56f7e6` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 7 | `0x56f7e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x56f7e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x56f7f0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| | | | | | |
| 10 | `0x56f7f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6ffa10, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 11 | `0x56f7ff` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 12 | `0x56f7ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x56f7ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56f806` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |