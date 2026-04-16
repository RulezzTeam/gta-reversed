# P-code Listing: `FUN_00470390`

> **Function:** `FUN_00470390` | **Entry:** `0x470390` | **Total ops:** 14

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
| 0 | `0x47039b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa43f50, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x47039e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4703a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4703a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (stack, 0x4, 4)` | Store value to memory address |
| 4 | `0x4703a1` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xa43cf8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4703a1` | **CAST** | `(unique, 0x10000008, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4703ab` | **INT_ADD** | `(register, 0x4, 2)` | `(ram, 0xa43f50, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 7 | `0x4703ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4703ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4), (stack, 0x8, 4)` | Store value to memory address |
| 9 | `0x4703ad` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xa43cfc, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4703ad` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4703b3` | **COPY** | `(ram, 0xa43f50, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4703ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x4703ba` | **COPY** | `(ram, 0xa43f50, 2)` | `(ram, 0xa43f50, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |