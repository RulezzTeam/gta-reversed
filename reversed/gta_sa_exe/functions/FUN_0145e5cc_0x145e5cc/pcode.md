# P-code Listing: `FUN_0145e5cc`

> **Function:** `FUN_0145e5cc` | **Entry:** `0x145e5cc` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x14688b3` | — | [method.md](../free_0x14688b3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e5d8` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x1400, 4)` | Integer addition |
| 1 | `0x145e5d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x145e5d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x145e5d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x145e5df` | **CBRANCH** | `` | `(ram, 0x145e5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x145e5e4` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0x1400, 4)` | Integer addition |
| 6 | `0x145e5e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x145e5e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x145e5f1` | **CALL** | `` | `(ram, 0x14688b3, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 9 | `0x145e5fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |