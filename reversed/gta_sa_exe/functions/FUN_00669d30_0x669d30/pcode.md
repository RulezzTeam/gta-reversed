# P-code Listing: `FUN_00669d30`

> **Function:** `FUN_00669d30` | **Entry:** `0x669d30` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669d30` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x669d30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x669d30` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x669d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x669d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x669d3a` | **CBRANCH** | `` | `(ram, 0x669d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x669d3c` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x669d3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 8 | `0x669d3c` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x669d3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x669d3f` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 11 | `0x669d3f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x669d3f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 13 | `0x669d3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 14 | `0x669d3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x669d43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |