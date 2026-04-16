# P-code Listing: `thunk_FUN_01560e20`

> **Function:** `thunk_FUN_01560e20` | **Entry:** `0x406e80` | **Total ops:** 16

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
| 0 | `0x1560e31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000000c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1 | `0x1560e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 2 | `0x1560e31` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000018, 4)` | Integer addition |
| 3 | `0x1560e31` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x1560e31` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 5 | `0x1560e31` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x8d2540, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1560e31` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1560e38` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x1560e3b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1560e3d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 10 | `0x1560e3d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000020, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x1560e3d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 12 | `0x1560e3d` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 13 | `0x1560e3d` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x1560e3d` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1560e45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |