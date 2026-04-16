# P-code Listing: `FUN_007d2c20`

> **Function:** `FUN_007d2c20` | **Entry:** `0x7d2c20` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2c31` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1 | `0x7d2c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 2 | `0x7d2c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d2c34` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x7d2c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7d2c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7d2c37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7d2c39` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 8 | `0x7d2c39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 9 | `0x7d2c39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d2c3c` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 11 | `0x7d2c3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 12 | `0x7d2c3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d2c42` | **CBRANCH** | `` | `(ram, 0x7d2c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7d2c4a` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 15 | `0x7d2c4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7d2c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d2c51` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000002b, 4)` | Direct function call |
| 18 | `0x7d2c51` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x8df67c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x7d2c5c` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000027, 4)` | Direct function call |
| 20 | `0x7d2c5c` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x8df644, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7d2c65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |