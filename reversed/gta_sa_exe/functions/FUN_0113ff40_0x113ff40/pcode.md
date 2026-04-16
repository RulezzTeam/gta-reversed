# P-code Listing: `FUN_0113ff40`

> **Function:** `FUN_0113ff40` | **Entry:** `0x113ff40` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113ff43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x113ff47` | **CBRANCH** | `` | `(ram, 0x113ff4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113ff4e` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x113ff4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x113ff4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x113ff4e` | **CAST** | `(unique, 0x1000002d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x113ff4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x113ff52` | **CBRANCH** | `` | `(ram, 0x113ff63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x113ff57` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x113ff57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x113ff57` | **CAST** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x113ff57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x113ff5b` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 13 | `0x113ff67` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x113ff70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |