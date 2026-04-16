# P-code Listing: `FUN_007d1f30`

> **Function:** `FUN_007d1f30` | **Entry:** `0x7d1f30` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1f34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1f36` | **CBRANCH** | `` | `(ram, 0x7d1f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1f3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1f3e` | **CBRANCH** | `` | `(ram, 0x7d1f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1f48` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(stack, 0x8, 4), (const, 0x64, 4)` | Integer addition |
| 5 | `0x7d1f48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 6 | `0x7d1f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d1f4f` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x8, 4), (const, 0x6c, 4)` | Integer addition |
| 8 | `0x7d1f4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 9 | `0x7d1f4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d1f52` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x7d1f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7d1f52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d1f55` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x7d1f58` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(stack, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 15 | `0x7d1f58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 16 | `0x7d1f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d1f5b` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x7d1f5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 19 | `0x7d1f5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7d1f5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |