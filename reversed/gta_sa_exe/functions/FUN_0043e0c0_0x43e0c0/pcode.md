# P-code Listing: `FUN_0043e0c0`

> **Function:** `FUN_0043e0c0` | **Entry:** `0x43e0c0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43e0c2` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x43e0c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x43e0c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x43e0c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x43e0c7` | **CBRANCH** | `` | `(ram, 0x43e0ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x43e0c9` | **CALL** | `` | `(ram, 0x59b020, 8)` | Direct function call |
| 6 | `0x43e0c9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 7 | `0x43e0d2` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x43e0d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 9 | `0x43e0d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x43e0d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |