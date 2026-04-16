# P-code Listing: `FUN_004c8700`

> **Function:** `FUN_004c8700` | **Entry:** `0x4c8700` | **Total ops:** 20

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
| undefined2 | undefined2 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8706` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x4c870b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 2 | `0x4c870b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000010, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x4c870b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000018, 4)` | Load value from memory address |
| 4 | `0x4c870b` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xb4e470, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c870b` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4c8714` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x4c8717` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4c871e` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 9 | `0x4c871f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 10 | `0x4c871f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x4c871f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4), (stack, 0x8, 2)` | Store value to memory address |
| 12 | `0x4c871f` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0xb4e3f8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c871f` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c8727` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 15 | `0x4c8727` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000014, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x4c8727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000020, 4), (register, 0x...` | Store value to memory address |
| 17 | `0x4c8727` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0xb4e470, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c8727` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4c8730` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |