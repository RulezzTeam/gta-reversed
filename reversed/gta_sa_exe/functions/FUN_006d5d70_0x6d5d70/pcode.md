# P-code Listing: `FUN_006d5d70`

> **Function:** `FUN_006d5d70` | **Entry:** `0x6d5d70` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00424000` | `0x424000` | — | [method.md](../FUN_00424000_0x424000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5d78` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 1 | `0x6d5d78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d5d78` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6d5d78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d5d7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6d5d81` | **CBRANCH** | `` | `(ram, 0x6d5d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6d5d86` | **CALL** | `` | `(ram, 0x424000, 8)` | Direct function call |
| | | | | | |
| 7 | `0x6d5d8e` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 8 | `0x6d5d8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 9 | `0x6d5d8e` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x6d5d8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6d5d94` | **CALL** | `` | `(ram, 0x424000, 8)` | Direct function call |
| | | | | | |
| 12 | `0x6d5d9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |