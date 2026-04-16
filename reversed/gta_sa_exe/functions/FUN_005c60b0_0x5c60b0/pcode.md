# P-code Listing: `FUN_005c60b0`

> **Function:** `FUN_005c60b0` | **Entry:** `0x5c60b0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `0x5c54f0` | — | [method.md](../FUN_005c54f0_0x5c54f0/method.md) | No |
| `FUN_005c5ca0` | `0x5c5ca0` | — | [method.md](../FUN_005c5ca0_0x5c5ca0/method.md) | No |
| `FUN_005c5ec0` | `0x5c5ec0` | — | [method.md](../FUN_005c5ec0_0x5c5ec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c60b6` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 1 | `0x5c60b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5c60b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5c60c1` | **CALL** | `` | `(ram, 0x5c54f0, 8), (const, 0xd8, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5c60c6` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x5c60c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5c60c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5c60cd` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 8 | `0x5c60cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5c60cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c60d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5c60d8` | **CBRANCH** | `` | `(ram, 0x5c60e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5c60dc` | **CALL** | `` | `(ram, 0x5c5ca0, 8)` | Direct function call |
| | | | | | |
| 13 | `0x5c60e1` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 14 | `0x5c60e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x5c60e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5c60e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5c60ea` | **CBRANCH** | `` | `(ram, 0x5c60f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5c60ef` | **CALL** | `` | `(ram, 0x5c5ec0, 8)` | Direct function call |
| 19 | `0x5c60ef` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 20 | `0x5c60f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |