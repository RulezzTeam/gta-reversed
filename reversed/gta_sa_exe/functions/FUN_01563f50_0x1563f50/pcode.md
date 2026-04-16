# P-code Listing: `FUN_01563f50`

> **Function:** `FUN_01563f50` | **Entry:** `0x1563f50` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563f54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x1563f54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1563f57` | **CBRANCH** | `` | `(ram, 0x1563fac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1563f59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x1563f59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000000e, 4)` | Load value from memory address |
| 5 | `0x1563f59` | **CAST** | `(unique, 0x1000000e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1563f66` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 7 | `0x1563f66` | **CBRANCH** | `` | `(ram, 0x1563fab, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1563f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x1563f6d` | **CBRANCH** | `` | `(ram, 0x1563f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1563f6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x1563f6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000012, 4)` | Load value from memory address |
| 12 | `0x1563f6f` | **CAST** | `(unique, 0x10000012, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1563f72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x1563f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000016, 4)` | Load value from memory address |
| 15 | `0x1563f72` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1563f75` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x1563f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 18 | `0x1563f75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1563f78` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x1563f78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001e, 4)` | Load value from memory address |
| 21 | `0x1563f78` | **CAST** | `(unique, 0x1000001e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1563f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1563f7d` | **CBRANCH** | `` | `(ram, 0x1563f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1563f7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x1563f7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000022, 4)` | Load value from memory address |
| 26 | `0x1563f7f` | **CAST** | `(unique, 0x10000022, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1563f82` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x1563f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x1563f82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1563f89` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x1563f8c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x1563f8f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 33 | `0x1563f91` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x1563f91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x1563f91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1563f94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x1563f94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4), (unique, 0x17...` | Store value to memory address |
| 38 | `0x1563f94` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1563f97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1563f97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000032, 4), (register, 0x...` | Store value to memory address |
| 41 | `0x1563f97` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1563f9a` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x1563f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x1563f9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1563f9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x1563f9f` | **CBRANCH** | `` | `(ram, 0x1563fa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1563fa1` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 48 | `0x1563fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 49 | `0x1563fa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1563fa4` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x1563fa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 52 | `0x1563fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1563fa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x1563fa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000042, 4), (stack, 0x8, 2)` | Store value to memory address |
| 55 | `0x1563fa7` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1563fac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |