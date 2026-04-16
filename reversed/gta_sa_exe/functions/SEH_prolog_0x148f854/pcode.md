# P-code Listing: `__SEH_prolog`

> **Function:** `__SEH_prolog` | **Entry:** `0x148f854` | **Total ops:** 28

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
| 0 | `0x148f86c` | **INT_2COMP** | `(unique, 0x10000008, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1 | `0x148f86e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 2 | `0x148f86e` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000008, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x148f86e` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x148f86e` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000074, 4)` | Integer addition |
| 5 | `0x148f86e` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| 6 | `0x148f86e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148f86f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| 8 | `0x148f86f` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000008, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x148f86f` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x148f86f` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000084, 4)` | Integer addition |
| 11 | `0x148f86f` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| 12 | `0x148f86f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148f870` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 14 | `0x148f870` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000008, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x148f870` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x148f870` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000094, 4)` | Integer addition |
| 17 | `0x148f870` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 18 | `0x148f870` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148f877` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x0, 4)` | Store value to memory address |
| 20 | `0x148f877` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x148f877` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000008, 4)` | Integer addition |
| 22 | `0x148f877` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| 23 | `0x148f877` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x148f885` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x148f888` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148f88e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x148f88e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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