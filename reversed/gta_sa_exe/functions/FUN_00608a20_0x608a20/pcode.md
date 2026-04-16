# P-code Listing: `FUN_00608a20`

> **Function:** `FUN_00608a20` | **Entry:** `0x608a20` | **Total ops:** 9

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
| 0 | `0x608a33` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(ram, 0xc0bbe8, 4), (unique, 0x10000004, 4)` | Integer addition |
| 1 | `0x608a33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x608a33` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x608a33` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000010, 4)` | Integer addition |
| 4 | `0x608a33` | **INT_MULT** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x608a33` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x608a33` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x608a3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x608a3a` | **COPY** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |