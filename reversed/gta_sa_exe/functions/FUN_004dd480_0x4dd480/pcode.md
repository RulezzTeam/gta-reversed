# P-code Listing: `FUN_004dd480`

> **Function:** `FUN_004dd480` | **Entry:** `0x4dd480` | **Total ops:** 18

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
| 0 | `0x4dd485` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4dd487` | **CBRANCH** | `` | `(ram, 0x4dd499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4dd48e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4dd490` | **CBRANCH** | `` | `(ram, 0x4dd499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4dd492` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 5 | `0x4dd492` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x4dd492` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 7 | `0x4dd492` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4dd498` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 9 | `0x4dd498` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 10 | `0x4dd498` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4dd499` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4)` | Integer addition |
| 12 | `0x4dd499` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4dd499` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 14 | `0x4dd499` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4dd49f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 16 | `0x4dd49f` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 17 | `0x4dd49f` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |