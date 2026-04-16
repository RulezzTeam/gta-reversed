# P-code Listing: `FUN_0052f9e0`

> **Function:** `FUN_0052f9e0` | **Entry:** `0x52f9e0` | **Total ops:** 31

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
| 0 | `0x52f9e9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc70, 4)` | Integer addition |
| 1 | `0x52f9e9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x52f9e9` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x52f9e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x52f9e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x52f9e9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x52f9f4` | **CBRANCH** | `` | `(ram, 0x52f9fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x52f9f6` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x52f9f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 9 | `0x52f9f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x52f9fc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc90, 4)` | Integer addition |
| 11 | `0x52f9fc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0x52f9fc` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 13 | `0x52f9fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 14 | `0x52f9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x52f9fc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x52fa03` | **CBRANCH** | `` | `(ram, 0x52fa0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x52fa05` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x52fa05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 19 | `0x52fa05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x52fa0b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd50, 4)` | Integer addition |
| 21 | `0x52fa0b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 22 | `0x52fa0b` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 23 | `0x52fa0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 24 | `0x52fa0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 25 | `0x52fa0b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x52fa12` | **CBRANCH** | `` | `(ram, 0x52fa1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x52fa14` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Integer addition |
| 28 | `0x52fa14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 29 | `0x52fa14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x52fa1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |