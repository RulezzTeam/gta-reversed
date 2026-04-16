# P-code Listing: `FUN_005968e0`

> **Function:** `FUN_005968e0` | **Entry:** `0x5968e0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00595200` | `0x595200` | — | [method.md](../FUN_00595200_0x595200/method.md) | No |
| `FUN_00595590` | `0x595590` | — | [method.md](../FUN_00595590_0x595590/method.md) | No |
| `FUN_00596890` | `0x596890` | — | [method.md](../FUN_00596890_0x596890/method.md) | No |
| `FUN_00596830` | `0x596830` | — | [method.md](../FUN_00596830_0x596830/method.md) | No |
| `FUN_005950d0` | `0x5950d0` | — | [method.md](../FUN_005950d0_0x5950d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5968e3` | **CALL** | `` | `(ram, 0x595200, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5968e8` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 2 | `0x5968e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5968e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5968ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5968f0` | **CBRANCH** | `` | `(ram, 0x596903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5968f4` | **CALL** | `` | `(ram, 0x595590, 8)` | Direct function call |
| | | | | | |
| 7 | `0x5968f9` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 8 | `0x5968f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5968f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5968ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x596901` | **CBRANCH** | `` | `(ram, 0x596914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x596903` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 13 | `0x596903` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x596903` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x596909` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x59690b` | **CBRANCH** | `` | `(ram, 0x59691e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x59690f` | **CALL** | `` | `(ram, 0x596890, 8)` | Direct function call |
| | | | | | |
| 18 | `0x596914` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 19 | `0x596914` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x596914` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x59691a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x59691c` | **CBRANCH** | `` | `(ram, 0x596925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x596920` | **CALL** | `` | `(ram, 0x596830, 8)` | Direct function call |
| | | | | | |
| 24 | `0x596928` | **CALL** | `` | `(ram, 0x5950d0, 8)` | Direct function call |
| 25 | `0x596928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |