# P-code Listing: `FUN_00727350`

> **Function:** `FUN_00727350` | **Entry:** `0x727350` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727352` | **COPY** | `(ram, 0xc8045c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x727357` | **COPY** | `(ram, 0xc80458, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x727361` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 3 | `0x727361` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x727361` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x72736d` | **FLOAT_DIV** | `(unique, 0x10000004, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 6 | `0x727373` | **COPY** | `(ram, 0xc80464, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x727379` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x727379` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x727379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x72737c` | **COPY** | `(ram, 0xc80460, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x727382` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x727382` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 13 | `0x727382` | **COPY** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4)` | Direct copy/assignment of a value |
| 14 | `0x727382` | **COPY** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4)` | Direct copy/assignment of a value |
| 15 | `0x727382` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 16 | `0x727382` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| 17 | `0x727382` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |