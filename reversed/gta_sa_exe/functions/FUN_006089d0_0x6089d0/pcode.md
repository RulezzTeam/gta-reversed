# P-code Listing: `FUN_006089d0`

> **Function:** `FUN_006089d0` | **Entry:** `0x6089d0` | **Total ops:** 9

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
| 0 | `0x6089e3` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(ram, 0xc0bbe8, 4), (unique, 0x10000004, 4)` | Integer addition |
| 1 | `0x6089e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x6089e3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3 | `0x6089e3` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000010, 4)` | Integer addition |
| 4 | `0x6089e3` | **INT_MULT** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x6089e3` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x6089e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6089e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x6089e6` | **COPY** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |