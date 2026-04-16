# P-code Listing: `FUN_007316d0`

> **Function:** `FUN_007316d0` | **Entry:** `0x7316d0` | **Total ops:** 6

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
| 0 | `0x7316d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x7316d4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7316d4` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xc88004, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7316d4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000000, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7316d4` | **CAST** | `(unique, 0x10000008, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7316dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |