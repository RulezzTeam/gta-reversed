# P-code Listing: `FUN_00509c50`

> **Function:** `FUN_00509c50` | **Entry:** `0x509c50` | **Total ops:** 23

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
| 0 | `0x509c50` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 1 | `0x509c50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x509c50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x509c5c` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 4 | `0x509c5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x509c5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x509c64` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x509c67` | **CBRANCH** | `` | `(ram, 0x509c76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x509c69` | **FLOAT_SUB** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x509c6f` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 10 | `0x509c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x509c6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x509c75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x509c76` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x509c81` | **CBRANCH** | `` | `(ram, 0x509c95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x509c83` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 16 | `0x509c83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x509c83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x509c89` | **FLOAT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x509c8f` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 20 | `0x509c8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x509c8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x509c95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |