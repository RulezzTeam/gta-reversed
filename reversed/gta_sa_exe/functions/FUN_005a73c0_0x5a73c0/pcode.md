# P-code Listing: `FUN_005a73c0`

> **Function:** `FUN_005a73c0` | **Entry:** `0x5a73c0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a73c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x5a73c5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x5a73ce` | **INT_SDIV** | `(unique, 0x1000000c, 4)` | `(register, 0x8, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 3 | `0x5a73d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5a73d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5a73db` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (unique, 0x1000000c, 4)` | Integer addition |
| 6 | `0x5a73db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x5a73db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5a73de` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (unique, 0x1000000c, 4)` | Integer addition |
| 9 | `0x5a73de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a73e0` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 11 | `0x5a73e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 12 | `0x5a73e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5a73e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5a73e9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000000c, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 15 | `0x5a73e9` | **CBRANCH** | `` | `(ram, 0x5a73ee, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5a73eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x5a73eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5a73ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |