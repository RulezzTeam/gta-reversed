# P-code Listing: `FUN_004d8960`

> **Function:** `FUN_004d8960` | **Entry:** `0x4d8960` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8965` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x4d8968` | **CBRANCH** | `` | `(ram, 0x4d898c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d896f` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4d8972` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 4 | `0x4d8972` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 5 | `0x4d8972` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 6 | `0x4d8972` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x4d8972` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 8 | `0x4d8972` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d897a` | **CBRANCH** | `` | `(ram, 0x4d898c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4d8980` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x4d8983` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4d8985` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x310, 4)` | Integer addition |
| 13 | `0x4d8985` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x4d8985` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 15 | `0x4d8985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xc, 4)` | Store value to memory address |
| 16 | `0x4d8985` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4d898c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |