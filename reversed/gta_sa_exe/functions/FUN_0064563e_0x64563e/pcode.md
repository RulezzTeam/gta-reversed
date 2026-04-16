# P-code Listing: `FUN_0064563e`

> **Function:** `FUN_0064563e` | **Entry:** `0x64563e` | **Total ops:** 14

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645643` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x645643` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000008, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2 | `0x645643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4)` | Load value from memory address |
| 3 | `0x645643` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xc1cde0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x645643` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0x7200, 4), (register, 0x0, 4)` | Integer addition |
| 5 | `0x645643` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x64564c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x64564e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc1cdf0, 4)` | Integer addition |
| 8 | `0x64564e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x64564e` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 10 | `0x64564e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x64564e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x645656` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x645659` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |