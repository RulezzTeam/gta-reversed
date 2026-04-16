# P-code Listing: `thunk_FUN_0156ffb0`

> **Function:** `thunk_FUN_0156ffb0` | **Entry:** `0x41ca50` | **Total ops:** 46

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
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ffb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x156ffb2` | **INDIRECT** | `(ram, 0x15605d0, 4)` | `(ram, 0x15605d0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x156ffb7` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 3 | `0x156ffb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x156ffb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x156ffc0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 6 | `0x156ffc0` | **CBRANCH** | `` | `(ram, 0x156ffed, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156ffc5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 8 | `0x156ffc5` | **CBRANCH** | `` | `(ram, 0x156ffed, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156ffd0` | **INT_ADD** | `(unique, 0x49000, 4)` | `(ram, 0x15605d0, 4), (const, 0x2ca15e17, 4)` | Integer addition |
| | | | | | |
| 10 | `0x156ffd7` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 11 | `0x156ffd7` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x156ffdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (unique, 0x49...` | Direct function call |
| 13 | `0x156ffdc` | **INDIRECT** | `(ram, 0x15605d0, 4)` | `(ram, 0x15605d0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x156ffe4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x156ffe4` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 16 | `0x156ffe6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x156ffe6` | **INT_2COMP** | `(unique, 0x10000038, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| 18 | `0x156ffe6` | **INT_RIGHT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000069, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x156ffe6` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156ffe8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000039, 4), (const, 0xffffffd5, 4)` | Bitwise AND |
| 21 | `0x156ffe8` | **PIECE** | `(unique, 0x10000039, 4)` | `(register, 0x1, 3), (unique, 0x10000038, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 22 | `0x156ffea` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Integer addition |
| 23 | `0x156ffea` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x156ffea` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x156ffea` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 26 | `0x156ffea` | **INT_RIGHT** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x156ffec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x156ffec` | **COPY** | `(ram, 0x15605d0, 4)` | `(ram, 0x15605d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156fff1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 30 | `0x156fff1` | **INDIRECT** | `(ram, 0x15605d0, 4)` | `(ram, 0x15605d0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x156fff9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x156fff9` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 33 | `0x156fffb` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x156fffb` | **INT_2COMP** | `(unique, 0x1000004a, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| 35 | `0x156fffb` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000065, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x156fffb` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x156fffd` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4), (const, 0xffffffc4, 4)` | Bitwise AND |
| 38 | `0x156fffd` | **PIECE** | `(unique, 0x1000004b, 4)` | `(register, 0x1, 3), (unique, 0x1000004a, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x156ffff` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Integer addition |
| 40 | `0x156ffff` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x156ffff` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x156ffff` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 43 | `0x156ffff` | **INT_RIGHT** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x1570001` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x1570001` | **COPY** | `(ram, 0x15605d0, 4)` | `(ram, 0x15605d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |