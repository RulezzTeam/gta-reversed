# P-code Listing: `FUN_005433b0`

> **Function:** `FUN_005433b0` | **Entry:** `0x5433b0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5433b6` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x5433b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5433b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5433bb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x5433be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5433c2` | **CBRANCH** | `` | `(ram, 0x5433d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5433c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5433c7` | **CBRANCH** | `` | `(ram, 0x5433d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5433c9` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 9 | `0x5433c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5433c9` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 11 | `0x5433c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 12 | `0x5433c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5433d0` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x5433d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5433d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5433d3` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffef97, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x5433d9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x5433db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5433dd` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x5433dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 21 | `0x5433dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5433e0` | **CBRANCH** | `` | `(ram, 0x543482, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5433e6` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 24 | `0x5433e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5433e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5433e9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x5433ef` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 28 | `0x5433ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5433f5` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 30 | `0x5433f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 31 | `0x5433f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5433f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x5433fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5433fc` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 35 | `0x5433fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5433fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x543403` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 38 | `0x543403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 39 | `0x543403` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x54340c` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 41 | `0x54340c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x54340c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x543416` | **CBRANCH** | `` | `(ram, 0x54341e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x543419` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 45 | `0x54341e` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 46 | `0x54341e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x54342d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 48 | `0x543447` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 49 | `0x543447` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x543447` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x543456` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 52 | `0x543456` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x543459` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 54 | `0x543459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x543459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x543468` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x543476` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 58 | `0x543476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x543476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x543479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 61 | `0x54347f` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 62 | `0x54347f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x54347f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x543487` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |