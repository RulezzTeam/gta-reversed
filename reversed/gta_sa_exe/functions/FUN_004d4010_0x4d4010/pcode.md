# P-code Listing: `FUN_004d4010`

> **Function:** `FUN_004d4010` | **Entry:** `0x4d4010` | **Total ops:** 7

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
| 0 | `0x4d4017` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x4d4017` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d4017` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xb5d4b2, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d4017` | **INT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 4 | `0x4d4017` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4), (unique, 0x10000004, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 5 | `0x4d4017` | **CAST** | `(unique, 0x1000000c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d401e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |