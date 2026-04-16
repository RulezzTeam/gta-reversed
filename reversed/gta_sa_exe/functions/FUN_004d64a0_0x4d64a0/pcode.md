# P-code Listing: `FUN_004d64a0`

> **Function:** `FUN_004d64a0` | **Entry:** `0x4d64a0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_004d6450` | `0x4d6450` | — | [method.md](../FUN_004d6450_0x4d6450/method.md) | No |
| `FUN_004cf190` | `0x4cf190` | — | [method.md](../FUN_004cf190_0x4cf190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d64af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4d64b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4d64b9` | **CBRANCH** | `` | `(ram, 0x4d64e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d64bb` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x4d64bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d64bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d64bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4d64c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4d64ce` | **CBRANCH** | `` | `(ram, 0x4d64e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d64d7` | **CALL** | `` | `(ram, 0x4d6450, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4d64e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4d64ee` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x10000045, 4), (stack, 0x8, 4)` | Direct function call |
| 12 | `0x4d64ee` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x4d6430, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x4d64f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |