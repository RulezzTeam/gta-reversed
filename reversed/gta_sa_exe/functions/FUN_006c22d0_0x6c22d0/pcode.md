# P-code Listing: `FUN_006c22d0`

> **Function:** `FUN_006c22d0` | **Entry:** `0x6c22d0` | **Total ops:** 16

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
| 0 | `0x6c22d4` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0xf4, 1)` | Integer addition |
| | | | | | |
| 1 | `0x6c22d6` | **INT_MULT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer multiplication |
| | | | | | |
| 2 | `0x6c22e2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 3 | `0x6c22e2` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x3, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 4 | `0x6c22e5` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x6c22e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6c22e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6c22e8` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 8 | `0x6c22ea` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x6c22f0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 10 | `0x6c22f0` | **INT_LEFT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 11 | `0x6c22f2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x6c22f4` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x6c22f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x6c22f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6c22f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |