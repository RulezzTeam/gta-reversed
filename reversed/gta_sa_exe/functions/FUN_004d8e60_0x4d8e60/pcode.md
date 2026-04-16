# P-code Listing: `FUN_004d8e60`

> **Function:** `FUN_004d8e60` | **Entry:** `0x4d8e60` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8e65` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x12c, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x4d8e69` | **CBRANCH** | `` | `(ram, 0x4d8e88, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d8e70` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4d8e73` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x430, 4)` | Integer addition |
| 4 | `0x4d8e73` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 5 | `0x4d8e73` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 6 | `0x4d8e73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xc, 2)` | Store value to memory address |
| 7 | `0x4d8e73` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d8e80` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x688, 4)` | Integer addition |
| 9 | `0x4d8e80` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 10 | `0x4d8e80` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 11 | `0x4d8e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x8, 2)` | Store value to memory address |
| 12 | `0x4d8e80` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d8e88` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |