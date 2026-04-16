# P-code Listing: `FUN_0044df30`

> **Function:** `FUN_0044df30` | **Entry:** `0x44df30` | **Total ops:** 14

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
| 0 | `0x44df3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x44df3d` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x96ea98, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x44df3d` | **INT_MULT** | `(unique, 0x10000008, 4)` | `(ram, 0x96eab8, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x44df3d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000000, 4), (unique, 0x10000008, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4 | `0x44df3d` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x44df44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4), (stack, 0x8, 4)` | Store value to memory address |
| 6 | `0x44df44` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x977b7c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x44df44` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(ram, 0x96eab8, 4), (const, 0x2, 4)` | Integer multiplication |
| 8 | `0x44df44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000010, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 9 | `0x44df44` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x44df4b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96eab8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x44df4c` | **COPY** | `(ram, 0x96eab8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x44df51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x44df51` | **COPY** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |