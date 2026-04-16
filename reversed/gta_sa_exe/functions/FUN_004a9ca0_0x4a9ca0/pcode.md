# P-code Listing: `FUN_004a9ca0`

> **Function:** `FUN_004a9ca0` | **Entry:** `0x4a9ca0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4a9ca1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4a9cad` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000025, 4), (stack, 0x8, 4)` | Unsigned integer remainder / modulo |
| 3 | `0x4a9cad` | **CAST** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4a9cb1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000029, 4)` | Signed integer less-than (<) |
| 5 | `0x4a9cb1` | **CBRANCH** | `` | `(ram, 0x4a9cba, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4a9cb1` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4a9cb3` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x4a9cb5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 9 | `0x4a9cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 10 | `0x4a9cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4a9cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4a9cba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4a9cbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4a9cc3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 15 | `0x4a9cc5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4a9cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 17 | `0x4a9cc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4a9ccc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_REM** | Unsigned integer remainder / modulo |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |