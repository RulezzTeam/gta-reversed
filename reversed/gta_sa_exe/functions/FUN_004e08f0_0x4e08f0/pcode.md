# P-code Listing: `FUN_004e08f0`

> **Function:** `FUN_004e08f0` | **Entry:** `0x4e08f0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004dfb60` | `0x4dfb60` | — | [method.md](../FUN_004dfb60_0x4dfb60/method.md) | No |
| `FUN_004e0590` | `0x4e0590` | — | [method.md](../FUN_004e0590_0x4e0590/method.md) | No |
| `FUN_004dfbd0` | `0x4dfbd0` | — | [method.md](../FUN_004dfbd0_0x4dfbd0/method.md) | No |
| `FUN_004dfc70` | `0x4dfc70` | — | [method.md](../FUN_004dfc70_0x4dfc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e08f3` | **CALL** | `` | `(ram, 0x4dfb60, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4e08f8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e0590, 8)` | Direct function call |
| | | | | | |
| 2 | `0x4e08fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4e08ff` | **CBRANCH** | `` | `(ram, 0x4e0917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e0903` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dfbd0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x4e0908` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4e090a` | **CBRANCH** | `` | `(ram, 0x4e0917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e090e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dfc70, 8)` | Direct function call |
| | | | | | |
| 8 | `0x4e0913` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4e0915` | **CBRANCH** | `` | `(ram, 0x4e091b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e0917` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4e091a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 12 | `0x4e091b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4e091d` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x4e091d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x4e091d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4e0921` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |