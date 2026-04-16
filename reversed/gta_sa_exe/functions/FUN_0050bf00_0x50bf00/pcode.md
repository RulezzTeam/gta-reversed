# P-code Listing: `FUN_0050bf00`

> **Function:** `FUN_0050bf00` | **Entry:** `0x50bf00` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50bf04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x50bf0f` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x55, 4)` | Integer addition |
| 2 | `0x50bf0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x50bf0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50bf13` | **CBRANCH** | `` | `(ram, 0x50bf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x50bf15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x50bf18` | **CBRANCH** | `` | `(ram, 0x50bf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x50bf1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x50bf1c` | **CBRANCH** | `` | `(ram, 0x50bf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x50bf1e` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x4, 4), (const, 0x55, 4)` | Integer addition |
| 10 | `0x50bf1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x50bf1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x50bf22` | **COPY** | `(ram, 0xc3efa9, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x50bf28` | **COPY** | `(ram, 0xc3efa8, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x50bf2d` | **COPY** | `(ram, 0xc3efaa, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x50bf34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x50bf34` | **COPY** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1)` | Direct copy/assignment of a value |
| 17 | `0x50bf34` | **COPY** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1)` | Direct copy/assignment of a value |
| 18 | `0x50bf34` | **COPY** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |