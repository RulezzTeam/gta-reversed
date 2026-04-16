# P-code Listing: `__SEH_prolog`

> **Function:** `__SEH_prolog` | **Entry:** `0x1160648` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1160660` | **INT_2COMP** | `(unique, 0x10000008, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1 | `0x1160662` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 2 | `0x1160662` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000008, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x1160662` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1160662` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000074, 4)` | Integer addition |
| 5 | `0x1160662` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| 6 | `0x1160662` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1160663` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| 8 | `0x1160663` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000008, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x1160663` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1160663` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000084, 4)` | Integer addition |
| 11 | `0x1160663` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| 12 | `0x1160663` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1160664` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 14 | `0x1160664` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000008, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x1160664` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x1160664` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000094, 4)` | Integer addition |
| 17 | `0x1160664` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 18 | `0x1160664` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x116066b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x0, 4)` | Store value to memory address |
| 20 | `0x116066b` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x116066b` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000008, 4)` | Integer addition |
| 22 | `0x116066b` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| 23 | `0x116066b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1160679` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x116067c` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1160682` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x1160682` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |