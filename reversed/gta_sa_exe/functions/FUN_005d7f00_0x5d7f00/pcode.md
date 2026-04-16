# P-code Listing: `FUN_005d7f00`

> **Function:** `FUN_005d7f00` | **Entry:** `0x5d7f00` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d6e90` | `0x5d6e90` | — | [method.md](../FUN_005d6e90_0x5d6e90/method.md) | No |
| `FUN_005d71c0` | `0x5d71c0` | — | [method.md](../FUN_005d71c0_0x5d71c0/method.md) | No |
| `FUN_005d7e50` | `0x5d7e50` | — | [method.md](../FUN_005d7e50_0x5d7e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7f06` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5d7f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d7f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d7f0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d6e90, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d7f12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5d7f14` | **CBRANCH** | `` | `(ram, 0x5d7f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5d7f16` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x5d7f16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5d7f16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5d7f19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5d7f1b` | **CBRANCH** | `` | `(ram, 0x5d7f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d7f1e` | **CALL** | `` | `(ram, 0x5d71c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5d7f28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x5d7f2a` | **CALL** | `` | `(ram, 0x5d7e50, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x5d7f34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |