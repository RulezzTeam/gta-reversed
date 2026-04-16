# P-code Listing: `FUN_005de550`

> **Function:** `FUN_005de550` | **Entry:** `0x5de550` | **Total ops:** 21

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de550` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x5de559` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x5de561` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x5de563` | **CBRANCH** | `` | `(ram, 0x5de568, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5de565` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000003, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5de565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000f, 4), (stack, 0x8, 4)` | Store value to memory address |
| 6 | `0x5de565` | **PTRSUB** | `(unique, 0x10000003, 4)` | `(const, 0x0, 4), (const, 0xc091f4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5de565` | **CAST** | `(unique, 0x1000000f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5de56c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x5de56e` | **CBRANCH** | `` | `(ram, 0x5de573, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5de570` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000007, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5de570` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000013, 4), (stack, 0xc, 4)` | Store value to memory address |
| 12 | `0x5de570` | **PTRSUB** | `(unique, 0x10000007, 4)` | `(const, 0x0, 4), (const, 0xc091f8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5de570` | **CAST** | `(unique, 0x10000013, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5de577` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x5de579` | **CBRANCH** | `` | `(ram, 0x5de57e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5de57b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5de57b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000017, 4), (stack, 0x10, 4)` | Store value to memory address |
| 18 | `0x5de57b` | **PTRSUB** | `(unique, 0x1000000b, 4)` | `(const, 0x0, 4), (const, 0xc091fc, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x5de57b` | **CAST** | `(unique, 0x10000017, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5de57e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |