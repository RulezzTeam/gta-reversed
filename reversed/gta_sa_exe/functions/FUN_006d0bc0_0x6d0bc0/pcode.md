# P-code Listing: `FUN_006d0bc0`

> **Function:** `FUN_006d0bc0` | **Entry:** `0x6d0bc0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731a30` | `0x731a30` | — | [method.md](../FUN_00731a30_0x731a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0bc3` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1 | `0x6d0bc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d0bc3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6d0bc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d0bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6d0bd1` | **CBRANCH** | `` | `(ram, 0x6d0bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6d0bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x6d0bd6` | **CBRANCH** | `` | `(ram, 0x6d0bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d0bd6` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x6d0bd9` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 10 | `0x6d0bd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6d0bd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d0be3` | **CALL** | `` | `(ram, 0x731a30, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x6d0beb` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 14 | `0x6d0beb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x6d0beb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d0bf2` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0x59a, 4)` | Integer addition |
| 17 | `0x6d0bf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 18 | `0x6d0bf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d0bfb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |