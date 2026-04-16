# P-code Listing: `FUN_00640e60`

> **Function:** `FUN_00640e60` | **Entry:** `0x640e60` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0040a221` | `0x63b6c0` | — | [method.md](../thunk_FUN_0040a221_0x63b6c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640e63` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x640e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x640e63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x640e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x640e6b` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x640e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x640e6b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x640e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x640e6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x32c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x640e73` | **CBRANCH** | `` | `(ram, 0x640eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x640e75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x33e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x640e78` | **CBRANCH** | `` | `(ram, 0x640e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x640e7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x33f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x640e7b` | **CBRANCH** | `` | `(ram, 0x640ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x640e84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b6c0, 8), (const, 0x32c, 4)` | Direct function call |
| | | | | | |
| 15 | `0x640e8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x640e8e` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x640e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x640e8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x640e91` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x640e91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x640e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x640e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x640e98` | **CBRANCH** | `` | `(ram, 0x640ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x640e9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b6c0, 8), (const, 0x516, 4)` | Direct function call |
| | | | | | |
| 25 | `0x640ea6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x640eae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b6c0, 8), (const, 0x33f, 4)` | Direct function call |
| | | | | | |
| 27 | `0x640eb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x640ebf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b6c0, 8), (const, 0x516, 4)` | Direct function call |
| | | | | | |
| 29 | `0x640ec6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x640ec9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x640ecd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |