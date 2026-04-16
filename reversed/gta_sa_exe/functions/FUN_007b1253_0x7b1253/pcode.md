# P-code Listing: `FUN_007b1253`

> **Function:** `FUN_007b1253` | **Entry:** `0x7b1253` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b0d9c` | `0x7b0d9c` | — | [method.md](../FUN_007b0d9c_0x7b0d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1253` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7b1253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7b1253` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b1259` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 4 | `0x7b1259` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x7b1259` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7b1268` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x7b1268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7b1268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7b1271` | **CALL** | `` | `(ram, 0x7b0d9c, 8), (const, 0x80000, 4), (const, 0xe0000,...` | Direct function call |
| | | | | | |
| 10 | `0x7b1276` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |