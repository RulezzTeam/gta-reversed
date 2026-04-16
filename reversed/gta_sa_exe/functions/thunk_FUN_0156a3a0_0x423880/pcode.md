# P-code Listing: `thunk_FUN_0156a3a0`

> **Function:** `thunk_FUN_0156a3a0` | **Entry:** `0x423880` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a3a4` | **INT_ADD** | `(unique, 0x10000003, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x156a3a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156a3a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000003, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156a3a8` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| 4 | `0x156a3a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x156a3ac` | **INT_ADD** | `(unique, 0x10000007, 4)` | `(stack, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 6 | `0x156a3ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbe99999...` | Store value to memory address |
| 7 | `0x156a3ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156a3b6` | **CBRANCH** | `` | `(ram, 0x156a3c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156a3b8` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(stack, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 10 | `0x156a3b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 11 | `0x156a3b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156a3c2` | **BRANCH** | `` | `(ram, 0x156a3ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x156a3c4` | **INT_ADD** | `(unique, 0x1000000b, 4)` | `(stack, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 14 | `0x156a3c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 15 | `0x156a3c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156a3d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x156a3d3` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 18 | `0x156a3d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x156a3d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156a3d9` | **CBRANCH** | `` | `(ram, 0x156a3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x156a3db` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 22 | `0x156a3db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 23 | `0x156a3db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x156a3e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x156a3e6` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 26 | `0x156a3e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 27 | `0x156a3e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156a3f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |