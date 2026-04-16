# P-code Listing: `Catch@00781a04`

> **Function:** `Catch@00781a04` | **Entry:** `0x781a04` | **Total ops:** 8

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
| 0 | `0x781a04` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 1 | `0x781a04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x781a04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x781a07` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 4 | `0x781a07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x781a07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x781a0a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x781a16, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x781a0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |