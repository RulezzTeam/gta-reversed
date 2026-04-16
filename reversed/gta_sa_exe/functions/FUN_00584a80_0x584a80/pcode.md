# P-code Listing: `FUN_00584a80`

> **Function:** `FUN_00584a80` | **Entry:** `0x584a80` | **Total ops:** 24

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
| 0 | `0x584a88` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfffffffa, 4)` | Integer addition |
| | | | | | |
| 1 | `0x584a90` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (const, 0x5, 4)` | Integer addition |
| 2 | `0x584a90` | **INT_2COMP** | `(unique, 0x10000000, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3 | `0x584a94` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x584a9a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 5 | `0x584a9d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x584aa3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffe0c, 4)` | Integer addition |
| | | | | | |
| 7 | `0x584aad` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 8 | `0x584ab7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x584abd` | **COPY** | `(ram, 0x8d0920, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x584ac3` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 11 | `0x584ac7` | **COPY** | `(ram, 0x8d0928, 4)` | `(unique, 0x10000024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x584acd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 13 | `0x584ad0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x584ad6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffe0c, 4)` | Integer addition |
| | | | | | |
| 15 | `0x584ae0` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 16 | `0x584ae8` | **COPY** | `(ram, 0x8d092c, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x584aee` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 18 | `0x584af2` | **COPY** | `(ram, 0x8d0924, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x584af8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x584af8` | **COPY** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4)` | Direct copy/assignment of a value |
| 21 | `0x584af8` | **COPY** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4)` | Direct copy/assignment of a value |
| 22 | `0x584af8` | **COPY** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4)` | Direct copy/assignment of a value |
| 23 | `0x584af8` | **COPY** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |