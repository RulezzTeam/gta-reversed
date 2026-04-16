# P-code Listing: `FUN_0049ce40`

> **Function:** `FUN_0049ce40` | **Entry:** `0x49ce40` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007323a0` | `0x7323a0` | — | [method.md](../FUN_007323a0_0x7323a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ce40` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49ce46` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x49ce46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x49ce46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x49ce49` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x49ce49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x49ce49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x49ce4c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x49ce4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x49ce4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x49ce4f` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x49ce4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x49ce4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x49ce58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7323a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x49ce5e` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x49ce61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7323a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 16 | `0x49ce66` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x49ce69` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x49ce75` | **INT_DIV** | `(unique, 0x10000050, 4)` | `(register, 0x1c, 4), (const, 0xff, 4)` | Unsigned integer division |
| | | | | | |
| 19 | `0x49ce7f` | **SUBPIECE** | `(unique, 0x10000058, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x49ce7f` | **SUBPIECE** | `(stack, 0x4, 3)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x49ce7f` | **PIECE** | `(stack, 0x4, 4)` | `(unique, 0x10000058, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 22 | `0x49ce88` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x49ce88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 24 | `0x49ce88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x49ce8b` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000005b, 4), (const, 0x48, 4)` | Integer addition |
| 26 | `0x49ce8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x49ce8b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000005b, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x49ce8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x49ce94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |