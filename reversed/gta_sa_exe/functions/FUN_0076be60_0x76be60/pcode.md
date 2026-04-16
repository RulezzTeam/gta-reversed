# P-code Listing: `FUN_0076be60`

> **Function:** `FUN_0076be60` | **Entry:** `0x76be60` | **Total ops:** 29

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76be60` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1 | `0x76be60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76be60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76be67` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x76be67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x76be67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76be6a` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 7 | `0x76be6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x76be6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 9 | `0x76be6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x76be6e` | **CBRANCH** | `` | `(ram, 0x76be76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x76be70` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 12 | `0x76be70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76be70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76be73` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x76be73` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x76be73` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x76be73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 18 | `0x76be73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x76be7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x76be7c` | **CBRANCH** | `` | `(ram, 0x76be84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76be7e` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 22 | `0x76be7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x76be7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x76be81` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 25 | `0x76be81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 26 | `0x76be81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x76be84` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x76be86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |