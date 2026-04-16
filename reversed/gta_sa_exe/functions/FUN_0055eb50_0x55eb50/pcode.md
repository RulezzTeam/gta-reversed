# P-code Listing: `FUN_0055eb50`

> **Function:** `FUN_0055eb50` | **Entry:** `0x55eb50` | **Total ops:** 28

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
| 0 | `0x55eb54` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 1 | `0x55eb54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x55eb54` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x55eb54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x55eb5b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 5 | `0x55eb5b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 6 | `0x55eb5b` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 7 | `0x55eb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x55eb5b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x55eb62` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x55eb69` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x55eb69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x55eb69` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x55eb69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x55eb70` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 15 | `0x55eb70` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 16 | `0x55eb70` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 17 | `0x55eb70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x55eb70` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x55eb77` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x55eb7a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 21 | `0x55eb7a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 22 | `0x55eb7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x55eb7e` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x55eb7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x55eb7e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 26 | `0x55eb7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x55eb81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |