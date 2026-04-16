# P-code Listing: `FUN_006f5570`

> **Function:** `FUN_006f5570` | **Entry:** `0x6f5570` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d6480` | `0x6d6480` | — | [method.md](../FUN_006d6480_0x6d6480/method.md) | No |
| `FUN_006e1a60` | `0x6e1a60` | — | [method.md](../FUN_006e1a60_0x6e1a60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5573` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6f5578` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 2 | `0x6f5578` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6f5578` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6f557e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 5 | `0x6f557e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6f5580` | **CBRANCH** | `` | `(ram, 0x6f55a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6f5582` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 8 | `0x6f5582` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6f5582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c1, 2)` | Integer equality comparison (==) |
| 10 | `0x6f5582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6f5588` | **CBRANCH** | `` | `(ram, 0x6f5599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6f558a` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x6f558a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6f558a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6f5592` | **CALL** | `` | `(ram, 0x6e1a60, 8), (unique, 0x17200, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 16 | `0x6f5598` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x6f5599` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x6f5599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6f5599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6f55a1` | **CALL** | `` | `(ram, 0x6e1a60, 8), (unique, 0x17200, 4), (const, 0x25, 4)` | Direct function call |
| | | | | | |
| 21 | `0x6f55a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x6f55a8` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 23 | `0x6f55a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x6f55aa` | **CBRANCH** | `` | `(ram, 0x6f55b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6f55ac` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x6f55ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6f55ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6f55b4` | **CALL** | `` | `(ram, 0x6e1a60, 8), (unique, 0x17200, 4), (const, 0x15, 4)` | Direct function call |
| | | | | | |
| 29 | `0x6f55ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |