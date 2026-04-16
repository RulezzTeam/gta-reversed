# P-code Listing: `FUN_007c8a00`

> **Function:** `FUN_007c8a00` | **Entry:** `0x7c8a00` | **Total ops:** 29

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
| 0 | `0x7c8a05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc978e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7c8a07` | **CBRANCH** | `` | `(ram, 0x7c8a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7c8a0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc978e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7c8a10` | **CBRANCH** | `` | `(ram, 0x7c8a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7c8a1c` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x7c8a1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7c8a1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7c8a1f` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(ram, 0xc978a8, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x7c8a1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x7c8a1f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7c8a22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7c8a24` | **CBRANCH** | `` | `(ram, 0x7c8a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7c8a26` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x7c8a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7c8a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7c8a31` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (ram, 0xc978e8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x7c8a31` | **CBRANCH** | `` | `(ram, 0x7c8a39, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7c8a33` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7c8a38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x7c8a38` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 20 | `0x7c8a38` | **COPY** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c8a38` | **COPY** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c8a38` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c8a39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7c8a3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x7c8a3b` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c8a3b` | **COPY** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c8a3b` | **COPY** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4)` | Direct copy/assignment of a value |
| 28 | `0x7c8a3b` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |