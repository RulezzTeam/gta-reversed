# P-code Listing: `thunk_FUN_01562110`

> **Function:** `thunk_FUN_01562110` | **Entry:** `0x49cc90` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1562119` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9ad70, 4), (const, 0x8, 4)` | Integer multiplication |
| 1 | `0x1562119` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000000, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x1562119` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3 | `0x1562119` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xa9a8c0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1562119` | **CAST** | `(unique, 0x10000008, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1562120` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9ad70, 4), (const, 0x8, 4)` | Integer multiplication |
| 6 | `0x1562120` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000004, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x1562120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x1562120` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xa9a8c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1562128` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa9ad70, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1562129` | **COPY** | `(ram, 0xa9ad70, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156212e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x156212e` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |