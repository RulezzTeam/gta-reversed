# P-code Listing: `FUN_006d3b60`

> **Function:** `FUN_006d3b60` | **Entry:** `0x6d3b60` | **Total ops:** 11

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3b64` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 1 | `0x6d3b64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d3b64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d3b6a` | **INT_LEFT** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x6d3b6d` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 5 | `0x6d3b6f` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x60, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x6d3b71` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 7 | `0x6d3b73` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 8 | `0x6d3b73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 9 | `0x6d3b73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d3b79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |