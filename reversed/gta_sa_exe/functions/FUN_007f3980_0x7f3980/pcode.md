# P-code Listing: `FUN_007f3980`

> **Function:** `FUN_007f3980` | **Entry:** `0x7f3980` | **Total ops:** 40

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
| 0 | `0x7f3984` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7f3984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f3984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f3987` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7f3989` | **CBRANCH** | `` | `(ram, 0x7f399c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7f398b` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x7f398b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7f398b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7f398e` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7f398e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7f398e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f3991` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 12 | `0x7f3993` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x7f3993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7f3993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7f3996` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x7f3996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7f3996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7f3999` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x7f3999` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x7f3999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f39a1` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x7f39a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 23 | `0x7f39a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7f39a4` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x7f39a4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7f39a7` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x7f39a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7f39aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7f39ac` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x7f39ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 31 | `0x7f39ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7f39af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x7f39b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7f39b3` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x7f39b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 36 | `0x7f39b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7f39b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 38 | `0x7f39b6` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7f39b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |