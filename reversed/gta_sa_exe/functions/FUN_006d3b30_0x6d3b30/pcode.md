# P-code Listing: `FUN_006d3b30`

> **Function:** `FUN_006d3b30` | **Entry:** `0x6d3b30` | **Total ops:** 18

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
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3b36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6d3b3e` | **CBRANCH** | `` | `(ram, 0x6d3b4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d3b40` | **INT_AND** | `(unique, 0xa4500, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 3 | `0x6d3b40` | **INT_LEFT** | `(register, 0x8, 1)` | `(const, 0x1, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 4 | `0x6d3b42` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x51b, 4)` | Integer addition |
| 5 | `0x6d3b42` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6d3b42` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Bitwise OR |
| 7 | `0x6d3b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x6d3b42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6d3b48` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x6d3b4b` | **INT_AND** | `(unique, 0xa4500, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 11 | `0x6d3b4b` | **INT_LEFT** | `(register, 0x8, 1)` | `(const, 0x1, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 12 | `0x6d3b4d` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0x51b, 4)` | Integer addition |
| 13 | `0x6d3b4d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6d3b4d` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| 15 | `0x6d3b4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 16 | `0x6d3b4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6d3b53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |