# P-code Listing: `FUN_007d20b0`

> **Function:** `FUN_007d20b0` | **Entry:** `0x7d20b0` | **Total ops:** 27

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
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d20b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d20b6` | **CBRANCH** | `` | `(ram, 0x7d20fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d20bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d20be` | **CBRANCH** | `` | `(ram, 0x7d20fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d20c8` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(stack, 0x8, 4), (const, 0xdc, 4)` | Integer addition |
| 5 | `0x7d20c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 6 | `0x7d20c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d20d2` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x8, 4), (const, 0xe4, 4)` | Integer addition |
| 8 | `0x7d20d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 9 | `0x7d20d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d20dc` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(stack, 0x8, 4), (const, 0xec, 4)` | Integer addition |
| 11 | `0x7d20dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 12 | `0x7d20dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d20e2` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x7d20e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7d20e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d20e5` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x8, 4), (const, 0xe0, 4)` | Integer addition |
| 17 | `0x7d20e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 18 | `0x7d20e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d20ef` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 20 | `0x7d20f2` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(stack, 0x8, 4), (const, 0xe8, 4)` | Integer addition |
| 21 | `0x7d20f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 22 | `0x7d20f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d20f8` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x7d20f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 25 | `0x7d20f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7d20fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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