# P-code Listing: `FUN_005db590`

> **Function:** `FUN_005db590` | **Entry:** `0x5db590` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db594` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Integer addition |
| 1 | `0x5db594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5db594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5db597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5db599` | **CBRANCH** | `` | `(ram, 0x5db5b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5db59b` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 6 | `0x5db59b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5db59b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5db59e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5db5a4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x5db5a6` | **CBRANCH** | `` | `(ram, 0x5db5c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5db5a8` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 12 | `0x5db5a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5db5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5db5af` | **BRANCH** | `` | `(ram, 0x5db5c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5db5b1` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 16 | `0x5db5b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5db5b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5db5b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5db5b6` | **CBRANCH** | `` | `(ram, 0x5db5bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5db5b8` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 21 | `0x5db5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x5db5b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5db5bb` | **BRANCH** | `` | `(ram, 0x5db5c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x5db5bd` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 25 | `0x5db5bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x5db5bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5db5c0` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Integer addition |
| 28 | `0x5db5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5db5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5db5c3` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 31 | `0x5db5c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5db5c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5db5c6` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 34 | `0x5db5c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x5db5c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5db5cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x5db5cf` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x5db5cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x5db5cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5db5d2` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Integer addition |
| 41 | `0x5db5d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5db5d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5db5d9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x5db5db` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 45 | `0x5db5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5db5db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5db5de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5db5e0` | **CBRANCH** | `` | `(ram, 0x5db5e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5db5e2` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 50 | `0x5db5e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 51 | `0x5db5e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5db5e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |