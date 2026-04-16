# P-code Listing: `FUN_007c89c0`

> **Function:** `FUN_007c89c0` | **Entry:** `0x7c89c0` | **Total ops:** 29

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
| 0 | `0x7c89c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc978e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7c89c7` | **CBRANCH** | `` | `(ram, 0x7c89f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7c89ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc978e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7c89d0` | **CBRANCH** | `` | `(ram, 0x7c89f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7c89dc` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x7c89dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7c89dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7c89df` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(ram, 0xc978a8, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x7c89df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x7c89df` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7c89e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7c89e4` | **CBRANCH** | `` | `(ram, 0x7c89f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7c89e6` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x7c89e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7c89e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7c89f1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc978e8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 16 | `0x7c89f1` | **CBRANCH** | `` | `(ram, 0x7c89f6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7c89f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7c89f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x7c89f5` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 20 | `0x7c89f5` | **COPY** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c89f5` | **COPY** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c89f5` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c89f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7c89fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x7c89fb` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c89fb` | **COPY** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c89fb` | **COPY** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4)` | Direct copy/assignment of a value |
| 28 | `0x7c89fb` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |