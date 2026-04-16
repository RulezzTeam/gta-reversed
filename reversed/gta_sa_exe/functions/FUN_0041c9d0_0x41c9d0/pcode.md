# P-code Listing: `FUN_0041c9d0`

> **Function:** `FUN_0041c9d0` | **Entry:** `0x41c9d0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c9d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x41c9d7` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x41c9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x41c9d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x41c9e2` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x41c9e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 6 | `0x41c9ee` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x41c9f0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x41c9f2` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 9 | `0x41c9f2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x41c9f2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x18700, 1)` | Concatenate two values into a larger one |
| 11 | `0x41c9f2` | **INT_RIGHT** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x41c9f5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000003b, 4), (const, 0x2, 4)` | Integer addition |
| 13 | `0x41c9f5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7100, 4)` | Direct copy/assignment of a value |
| 14 | `0x41c9f5` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x41c9f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x41c9fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 17 | `0x41c9ff` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x41ca01` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x41ca03` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 20 | `0x41ca03` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x41ca03` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x18700, 1)` | Concatenate two values into a larger one |
| 22 | `0x41ca03` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x41ca06` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000003f, 4), (const, 0x2, 4)` | Integer addition |
| 24 | `0x41ca06` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7100, 4)` | Direct copy/assignment of a value |
| 25 | `0x41ca06` | **INT_MULT** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x41ca0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x41ca0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 28 | `0x41ca10` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x41ca12` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x41ca14` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x41ca14` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x41ca14` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x18700, 1)` | Concatenate two values into a larger one |
| 33 | `0x41ca14` | **INT_RIGHT** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x41ca17` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000043, 4), (const, 0x2, 4)` | Integer addition |
| 35 | `0x41ca17` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7100, 4)` | Direct copy/assignment of a value |
| 36 | `0x41ca17` | **INT_MULT** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x41ca1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x41ca1c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x41ca1c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| 40 | `0x41ca1c` | **INT_RIGHT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000005c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x41ca1c` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x41ca1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |