# P-code Listing: `FUN_0065ca00`

> **Function:** `FUN_0065ca00` | **Entry:** `0x65ca00` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65ca15` | **CALL** | `(unique, 0x10000056, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x65ca15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x65ca20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x65ca22` | **CBRANCH** | `` | `(ram, 0x65ca40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x65ca24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x65ca28` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x65ca28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x65ca28` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x65ca28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x65ca2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x65ca30` | **CBRANCH** | `` | `(ram, 0x65ca40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x65ca36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x65ca3d` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x65ca3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x65ca3d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 15 | `0x65ca3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x65ca44` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x65ca44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x65ca44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x65ca47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x65ca4c` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x65ca4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x65ca4c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 23 | `0x65ca4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x65ca53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |