# P-code Listing: `thunk_FUN_01569b90`

> **Function:** `thunk_FUN_01569b90` | **Entry:** `0x448660` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569b94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1569b9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x28, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1569ba4` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x1569ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1569ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1569bb2` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x28, 4), (const, 0x1, 4), (c...` | Direct function call |
| | | | | | |
| 6 | `0x1569bb9` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x1569bbc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 8 | `0x1569bbc` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 9 | `0x1569bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x1569bbc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1569bc7` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 12 | `0x1569bc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x1569bc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1569bcd` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x1569bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 16 | `0x1569bcd` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1569bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1569bd0` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (const, 0x70c, 4)` | Integer addition |
| 19 | `0x1569bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x1569bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 21 | `0x1569bd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1569bd7` | **CBRANCH** | `` | `(ram, 0x1569be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1569bd9` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (const, 0x70c, 4)` | Integer addition |
| 24 | `0x1569bd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x28, 4)` | Store value to memory address |
| 25 | `0x1569bd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1569be5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |