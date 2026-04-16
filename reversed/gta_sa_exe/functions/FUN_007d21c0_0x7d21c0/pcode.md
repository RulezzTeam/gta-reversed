# P-code Listing: `FUN_007d21c0`

> **Function:** `FUN_007d21c0` | **Entry:** `0x7d21c0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d21c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d21c6` | **CBRANCH** | `` | `(ram, 0x7d21ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d21cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d21ce` | **CBRANCH** | `` | `(ram, 0x7d21ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d21d5` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 5 | `0x7d21d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7d21d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7d21da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x7d21dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000000e, 4)` | Load value from memory address |
| 9 | `0x7d21dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7d21dd` | **CAST** | `(unique, 0x1000000e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d21e0` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 12 | `0x7d21e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 13 | `0x7d21e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7d21e3` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x7d21e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7d21e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d21e6` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x7d21e9` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x7d21e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 20 | `0x7d21e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d21ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |