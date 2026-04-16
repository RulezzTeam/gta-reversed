# P-code Listing: `FUN_004c8c90`

> **Function:** `FUN_004c8c90` | **Entry:** `0x4c8c90` | **Total ops:** 28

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
| 0 | `0x4c8c94` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 1 | `0x4c8c94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4c8c94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c8c9a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x4c8c9d` | **COPY** | `(ram, 0xb4e3e9, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4c8ca3` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 6 | `0x4c8ca3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4c8ca3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4c8ca9` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4c8cab` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x4c8cae` | **COPY** | `(ram, 0xb4e3e8, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4c8cb4` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 12 | `0x4c8cb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4c8cb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c8cba` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x4c8cbd` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x4c8cc0` | **COPY** | `(ram, 0xb4e3eb, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4c8cc6` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 18 | `0x4c8cc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4c8cc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c8ccc` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x4c8ccf` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x4c8cd2` | **COPY** | `(ram, 0xb4e3ea, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4c8cd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x4c8cd8` | **COPY** | `(ram, 0xb4e3e8, 1)` | `(ram, 0xb4e3e8, 1)` | Direct copy/assignment of a value |
| 25 | `0x4c8cd8` | **COPY** | `(ram, 0xb4e3e9, 1)` | `(ram, 0xb4e3e9, 1)` | Direct copy/assignment of a value |
| 26 | `0x4c8cd8` | **COPY** | `(ram, 0xb4e3ea, 1)` | `(ram, 0xb4e3ea, 1)` | Direct copy/assignment of a value |
| 27 | `0x4c8cd8` | **COPY** | `(ram, 0xb4e3eb, 1)` | `(ram, 0xb4e3eb, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |