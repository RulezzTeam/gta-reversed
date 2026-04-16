# P-code Listing: `FUN_004a9400`

> **Function:** `FUN_004a9400` | **Entry:** `0x4a9400` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `0x4a8ec0` | — | [method.md](../FUN_004a8ec0_0x4a8ec0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004a9010` | `0x4a9010` | — | [method.md](../FUN_004a9010_0x4a9010/method.md) | No |
| `FUN_004aa1b0` | `0x4aa1b0` | — | [method.md](../FUN_004aa1b0_0x4aa1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9407` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4a940e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 2 | `0x4a9414` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 3 | `0x4a941b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9010, 8), (const, 0x1, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 4 | `0x4a9420` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Integer addition |
| 5 | `0x4a9420` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4a9420` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 7 | `0x4a9420` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4a9420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4a9424` | **CBRANCH** | `` | `(ram, 0x4a9405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4a942a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4aa1b0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x4a942f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4a9431` | **CBRANCH** | `` | `(ram, 0x4a9405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4a9435` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |