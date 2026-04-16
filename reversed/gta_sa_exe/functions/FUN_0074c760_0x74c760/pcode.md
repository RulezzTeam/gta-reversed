# P-code Listing: `FUN_0074c760`

> **Function:** `FUN_0074c760` | **Entry:** `0x74c760` | **Total ops:** 17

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
| 0 | `0x74c764` | **INT_ADD** | `(unique, 0x10000007, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x74c764` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74c764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74c768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x74c76c` | **CBRANCH** | `` | `(ram, 0x74c771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x74c76e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x74c770` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x74c775` | **INT_ZEXT** | `(unique, 0x10000002, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x74c77a` | **INT_ADD** | `(unique, 0x1000000b, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x74c77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x74c77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x74c77d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000002, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x74c77d` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x74c77d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x74c77d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 15 | `0x74c77d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x74c780` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |