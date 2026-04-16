# P-code Listing: `thunk_FUN_01561090`

> **Function:** `thunk_FUN_01561090` | **Entry:** `0x470070` | **Total ops:** 12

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561090` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x1561095` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 2 | `0x1561095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x1561095` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156109b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Left bit shift |
| | | | | | |
| 5 | `0x156109e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 6 | `0x15610a0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400000, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x15610a5` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 8 | `0x15610a7` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 9 | `0x15610a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 10 | `0x15610a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x15610ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |