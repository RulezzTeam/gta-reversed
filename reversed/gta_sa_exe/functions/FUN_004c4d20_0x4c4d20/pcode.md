# P-code Listing: `FUN_004c4d20`

> **Function:** `FUN_004c4d20` | **Entry:** `0x4c4d20` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c5a60` | `0x4c5a60` | — | [method.md](../FUN_004c5a60_0x4c5a60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4d23` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1 | `0x4c4d23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c4d23` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3 | `0x4c4d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c4d28` | **CBRANCH** | `` | `(ram, 0x4c4d47, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c4d2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5a60, 8)` | Direct function call |
| | | | | | |
| 6 | `0x4c4d33` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x4c4d35` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4c4d38` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 9 | `0x4c4d3b` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 10 | `0x4c4d3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 11 | `0x4c4d3b` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x4c4d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4c4d3f` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 14 | `0x4c4d3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x4c4d3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c4d44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x4c4d47` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 18 | `0x4c4d47` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4c4d47` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 20 | `0x4c4d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 21 | `0x4c4d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4c4d4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |